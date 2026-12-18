#!/usr/bin/env python3
"""Download my accepted VJudge submissions, one folder per contest."""
import argparse, html, json, os, re, time
import requests

BASE = "https://vjudge.net"
OJ_SHORT = {"codeforces": "CF", "atcoder": "AC", "gym": "Gym", "uva": "UVA",
            "uvalive": "LA", "lightoj": "LOJ", "spoj": "SPOJ", "codechef": "CC",
            "kattis": "KT", "hdu": "HDU", "poj": "POJ", "zoj": "ZOJ",
            "cses": "CSES", "toph": "Toph", "leetcode": "LC", "hackerrank": "HR",
            "aizu": "AOJ", "libreoj": "LibreOJ", "luogu": "Luogu",
            "eolymp": "Eolymp", "timus": "Timus", "hackerearth": "HE",
            "csacademy": "CSA", "topcoder": "TC"}


def ext_for(lang):
    l = (lang or "").lower()
    rules = [("++", "cpp"), ("cpp", "cpp"), ("c#", "cs"), ("csharp", "cs"),
             ("javascript", "js"), ("java", "java"), ("kotlin", "kt"),
             ("python", "py"), ("pypy", "py"), ("pascal", "pas"),
             ("scala", "scala"), ("rust", "rs"), ("ruby", "rb"),
             ("haskell", "hs"), ("php", "php"), ("swift", "swift"),
             ("golang", "go"), ("gcc", "c")]
    for key, e in rules:
        if key in l:
            return e
    if re.search(r"\bgo\b", l):
        return "go"
    if re.search(r"\bc\b", l):
        return "c"
    return "txt"


def safe(s, n=80):
    s = html.unescape(str(s))
    s = re.sub(r"[\\/:*?\"<>|\r\n\t]+", " ", s)
    return re.sub(r"\s+", " ", s).strip(" .")[:n] or "untitled"


def short_oj(name):
    return OJ_SHORT.get((name or "").lower().replace(" ", ""), safe(name or "OJ", 12))


def contest_info(s, cid):
    """Return (title, problems list) from the contest page."""
    title, probs = str(cid), []
    try:
        t = s.get(f"{BASE}/contest/{cid}", timeout=30).text
        m = re.search(r'name="dataJson"[^>]*>(.*?)</textarea>', t, re.S)
        if m:
            j = json.loads(html.unescape(m.group(1)))
            title = j.get("title") or title
            probs = j.get("problems") or []
        else:
            m = re.search(r"<title>(.*?)</title>", t, re.S | re.I)
            if m:
                title = html.unescape(m.group(1)).replace("- Virtual Judge", "").strip() or title
    except (requests.RequestException, ValueError):
        pass
    return title, probs


def fetch_ac(s, user, cid):
    rows, start = [], 0
    while True:
        params = {"draw": 1, "start": start, "length": 20, "sortDir": "desc",
                  "sortCol": 0, "un": user, "OJId": "All", "probNum": "",
                  "res": 1, "language": "", "onlyFollowee": "false",
                  "orderBy": "run_id", "contestId": cid}
        r = s.get(f"{BASE}/status/data", params=params, timeout=30)
        r.raise_for_status()
        data = r.json().get("data", [])
        if not data:
            break
        rows += data
        start += len(data)
        time.sleep(0.4)
    return rows


def extract_code(resp):
    j = None
    try:
        j = resp.json()
    except ValueError:
        m = re.search(r'name="dataJson"[^>]*>(.*?)</textarea>', resp.text, re.S)
        if m:
            try:
                j = json.loads(html.unescape(m.group(1)))
            except ValueError:
                pass
    if isinstance(j, dict):
        for k in ("code", "source", "sourceCode"):
            if j.get(k):
                return j[k]
    return ""


def fetch_code(s, run_id, cid):
    hdr = {"Referer": f"{BASE}/contest/{cid}", "X-Requested-With": None}
    attempts = [
        lambda: s.get(f"{BASE}/solution/data/{run_id}", headers=hdr, timeout=30),
        lambda: s.post(f"{BASE}/solution/data/{run_id}", headers=hdr, timeout=30),
        lambda: s.get(f"{BASE}/solution/{run_id}", headers=hdr, timeout=30),
    ]
    last = "no code found"
    for a in attempts:
        try:
            r = a()
            if r.ok:
                code = extract_code(r)
                if code.strip():
                    return code
                last = f"HTTP {r.status_code} but no code in response"
            else:
                last = f"HTTP {r.status_code}"
        except requests.RequestException as e:
            last = str(e)
    raise RuntimeError(last)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--user", required=True, help="your VJudge username")
    ap.add_argument("--cookie-file", default="cookie.txt")
    ap.add_argument("--contests-file", default="contests.txt")
    ap.add_argument("--out", default="vjudge_ac")
    ap.add_argument("--all", action="store_true",
                    help="save every accepted submission (default: one per problem)")
    a = ap.parse_args()

    cookie = open(a.cookie_file).read().strip()
    ids = [x.strip() for x in open(a.contests_file) if x.strip().isdigit()]
    s = requests.Session()
    s.headers.update({"Cookie": cookie, "User-Agent": "Mozilla/5.0",
                      "X-Requested-With": "XMLHttpRequest"})

    total, used_folders = 0, set()
    for cid in ids:
        title, probs = contest_info(s, cid)
        rows = fetch_ac(s, a.user, cid)
        pmap = {str(p.get("num")): (i + 1, p) for i, p in enumerate(probs)}

        groups = {}
        for r in rows:
            key = str(r.get("contestNum") or r.get("probNum") or "?")
            groups.setdefault(key, []).append(r)
        print(f"[{cid}] {title}: {len(groups)} problems solved")
        if not groups:
            continue

        fname = safe(title)
        if fname in used_folders:
            fname = f"{fname} ({cid})"
        used_folders.add(fname)
        folder = os.path.join(a.out, fname)
        os.makedirs(folder, exist_ok=True)

        for key in sorted(groups, key=lambda k: (pmap.get(k, (999,))[0], k)):
            idx, p = pmap.get(key, (0, {}))
            first = groups[key][0]
            oj = short_oj(p.get("oj") or first.get("oj"))
            ptitle = safe(p.get("title") or first.get("title") or key)
            saved = False
            for r in sorted(groups[key], key=lambda r: r["runId"]):
                try:
                    code = fetch_code(s, r["runId"], cid)
                except Exception as e:
                    print(f"   ! run {r['runId']} ({key}): {e}")
                    continue
                base = f"{idx:02d}-{oj} {ptitle}"
                ext = ext_for(r.get("language"))
                path = os.path.join(folder, f"{base}.{ext}")
                if os.path.exists(path) or a.all:
                    path = os.path.join(folder, f"{base}_{r['runId']}.{ext}")
                with open(path, "w", encoding="utf-8") as f:
                    f.write(code)
                total += 1
                saved = True
                time.sleep(0.4)
                if not a.all:
                    break
            if not saved:
                print(f"   !! problem {key}: no source could be downloaded")
    print(f"Done. {total} files saved in '{a.out}/'")


if __name__ == "__main__":
    main()
