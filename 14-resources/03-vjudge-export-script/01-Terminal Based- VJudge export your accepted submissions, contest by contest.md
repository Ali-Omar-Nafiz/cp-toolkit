# VJudge: export your accepted submissions, contest by contest

Works for any VJudge group where you can open the contests. Output: one folder per contest, files named like `01-CF Problem Title.cpp`.

## Step 1: Install the tools (once)

Press **Ctrl+Alt+T** to open the terminal. Paste commands with **Ctrl+Shift+V**.

```bash
sudo apt update
sudo apt install -y python3 python3-pip python3-venv
mkdir -p ~/vjudge_export && cd ~/vjudge_export
python3 -m venv venv
source venv/bin/activate
pip install requests
```

## Step 2: Get your login cookie

1. Log in at vjudge.net in your browser.
2. Open any contest of your group.
3. Press **F12**, open the **Network** tab, then press **F5**.
4. Click any request to `vjudge.net`. Under **Request Headers**, copy the whole value after `Cookie:`.
5. In the terminal run:
   ```bash
   nano ~/vjudge_export/cookie.txt
   ```
   Paste the value, then press **Ctrl+O**, **Enter**, **Ctrl+X**.

The cookie works like a password, so don't share it. It stops working when you log out, and you then need to repeat this step.

## Step 3: Get the contest IDs

1. Open your group's contest list on VJudge. Scroll or page until every contest is visible.
2. Press **F12**, open the **Console** tab, paste this and press Enter:

```javascript
const ids = [...new Set([...document.querySelectorAll('a[href*="/contest/"]')]
  .map(a => (a.href.match(/\/contest\/(\d+)/) || [])[1]).filter(Boolean))];
console.log(ids.length + " contests found:\n" + ids.join("\n"));
```

3. Copy the printed numbers.
4. In the terminal run:
   ```bash
   nano ~/vjudge_export/contests.txt
   ```
   Paste them (one per line), then press **Ctrl+O**, **Enter**, **Ctrl+X**.

If the group has several pages of contests, repeat for each page and add the IDs to the same file. If it prints `0 contests found`, wait until the list is fully loaded and run it again. You can also type IDs by hand: the ID is the number in a link like `vjudge.net/contest/123456`.

## Step 4: Create the script

Paste this whole block into the terminal:

```bash
cd ~/vjudge_export && source venv/bin/activate
cat > vj_export.py <<'PYEOF'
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
            groups.setdefault(str(r.get("contestNum") or r.get("probNum") or "?"), []).append(r)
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
PYEOF
```

## Step 5: Test on one contest

Replace `YOUR_USERNAME` with your VJudge username (the name in `vjudge.net/user/<username>`). Never leave the placeholder in, because it gives 0 accepted everywhere.

```bash
cd ~/vjudge_export && source venv/bin/activate
head -n 1 contests.txt > one.txt
python3 vj_export.py --user YOUR_USERNAME --contests-file one.txt --out test_out
ls test_out/*
```

The files should look like `01-CF Some Title.cpp`. Remove the test folder afterwards:

```bash
rm -rf test_out
```

## Step 6: Run the full export

```bash
python3 vj_export.py --user YOUR_USERNAME
```

Everything is saved in `~/vjudge_export/vjudge_ac/<Contest Title>/`. Contests where you solved nothing are skipped.

Check that no file got a wrong extension:

```bash
find vjudge_ac -name "*.txt"
```

An empty result means all files have proper extensions.

## Step 7: Zip and open (optional)

```bash
zip -r vjudge_ac.zip vjudge_ac
xdg-open vjudge_ac
```

## Reading the output

- `N problems solved` is the number of problems you have an accepted run for in that contest.
- `! run X (K): ...` means one run's source was hidden. The script automatically tries your other accepted runs of that problem.
- `!! problem K: no source could be downloaded` means no accepted run of that problem was downloadable.

## Common fixes

- **0 problems everywhere, or a JSON error:** your cookie expired. Redo Step 2.
- **0 problems in a contest where you know you solved some:** check that the username is spelled exactly as on your VJudge profile.
- **Keep every accepted submission instead of one per problem:** add `--all` to the command.
- **Re-running:** delete the old output first with `rm -rf vjudge_ac`, or you will get duplicate files.
- **New terminal session:** run `cd ~/vjudge_export && source venv/bin/activate` first.
- **Another group:** put that group's contest IDs in `contests.txt`, refresh `cookie.txt` if needed, and use a different output folder: `--out group2`.
