# VJudge browser-only export (A to Z)

## Step 1: Log in

Open **https://vjudge.net** in Chrome or Firefox and log in.

## Step 2: Open your group's contest list

Go to your group page and open its contest list. Scroll or page until **every contest is visible**. The script reads the contest IDs from the links on this page.

## Step 3: Open the console

On that same page, press **F12** and open the **Console** tab.

## Step 4: Paste the script

Paste everything below into the console and press **Enter**.

```javascript
(async () => {
  const USER = (prompt("Your VJudge username:") || "").trim();
  if (!USER) return console.log("No username entered.");
  const found = [...new Set([...document.querySelectorAll('a[href*="/contest/"]')]
    .map(a => (a.href.match(/\/contest\/(\d+)/) || [])[1]).filter(Boolean))];
  const idsText = prompt("Contest IDs, comma-separated (auto-detected from this page; edit or paste your own):", found.join(","));
  if (!idsText) return console.log("No contest IDs.");
  const IDS = idsText.split(/[^0-9]+/).filter(Boolean);
  const ONE_PER_PROBLEM = true;  // false = save every accepted submission
  const sleep = ms => new Promise(r => setTimeout(r, ms));
  const retry = async fn => {
    let last;
    for (let i = 0; i < 4; i++) {
      try { return await fn(); } catch (e) { last = e; await sleep(2000 * (i + 1)); }
    }
    throw last;
  };
  const decode = s => { const t = document.createElement("textarea"); t.innerHTML = s; return t.value; };
  const safe = (s, n = 80) => decode(String(s)).replace(/[\\/:*?"<>|\r\n\t]+/g, " ")
    .replace(/\s+/g, " ").trim().replace(/^\.+|\.+$/g, "").slice(0, n) || "untitled";

  const OJ = { codeforces: "CF", atcoder: "AC", gym: "Gym", uva: "UVA", uvalive: "LA",
    lightoj: "LOJ", spoj: "SPOJ", codechef: "CC", kattis: "KT", hdu: "HDU", poj: "POJ",
    zoj: "ZOJ", cses: "CSES", toph: "Toph", leetcode: "LC", hackerrank: "HR", aizu: "AOJ",
    libreoj: "LibreOJ", luogu: "Luogu", eolymp: "Eolymp", timus: "Timus",
    hackerearth: "HE", csacademy: "CSA", topcoder: "TC" };
  const shortOj = n => OJ[(n || "").toLowerCase().replace(/\s+/g, "")] || safe(n || "OJ", 12);

  const extFor = l => {
    l = (l || "");
    if (/\+\+|cpp/i.test(l)) return "cpp";
    if (/C#|csharp/i.test(l)) return "cs";
    if (/javascript/i.test(l)) return "js";
    if (/java/i.test(l)) return "java";
    if (/kotlin/i.test(l)) return "kt";
    if (/python|pypy/i.test(l)) return "py";
    if (/pascal/i.test(l)) return "pas";
    if (/scala/i.test(l)) return "scala";
    if (/rust/i.test(l)) return "rs";
    if (/ruby/i.test(l)) return "rb";
    if (/haskell/i.test(l)) return "hs";
    if (/php/i.test(l)) return "php";
    if (/swift/i.test(l)) return "swift";
    if (/golang|\bgo\b/i.test(l)) return "go";
    if (/gcc|\bC\d|\bC\b/.test(l)) return "c";
    return "txt";
  };

  // --- tiny ZIP writer ---
  const crcTable = new Uint32Array(256).map((_, n) => {
    let c = n;
    for (let k = 0; k < 8; k++) c = c & 1 ? 0xEDB88320 ^ (c >>> 1) : c >>> 1;
    return c >>> 0;
  });
  const crc32 = b => {
    let c = 0xFFFFFFFF;
    for (let i = 0; i < b.length; i++) c = crcTable[(c ^ b[i]) & 255] ^ (c >>> 8);
    return (c ^ 0xFFFFFFFF) >>> 0;
  };
  const makeZip = files => {
    const enc = new TextEncoder(), parts = [], central = [];
    let offset = 0;
    for (const f of files) {
      const name = enc.encode(f.name), data = enc.encode(f.text), crc = crc32(data);
      const lh = new DataView(new ArrayBuffer(30));
      lh.setUint32(0, 0x04034b50, true); lh.setUint16(4, 20, true); lh.setUint16(6, 0x0800, true);
      lh.setUint16(8, 0, true); lh.setUint16(10, 0, true); lh.setUint16(12, 0x21, true);
      lh.setUint32(14, crc, true); lh.setUint32(18, data.length, true); lh.setUint32(22, data.length, true);
      lh.setUint16(26, name.length, true); lh.setUint16(28, 0, true);
      parts.push(new Uint8Array(lh.buffer), name, data);
      const ch = new DataView(new ArrayBuffer(46));
      ch.setUint32(0, 0x02014b50, true); ch.setUint16(4, 20, true); ch.setUint16(6, 20, true);
      ch.setUint16(8, 0x0800, true); ch.setUint16(10, 0, true); ch.setUint16(12, 0, true); ch.setUint16(14, 0x21, true);
      ch.setUint32(16, crc, true); ch.setUint32(20, data.length, true); ch.setUint32(24, data.length, true);
      ch.setUint16(28, name.length, true); ch.setUint32(42, offset, true);
      central.push(new Uint8Array(ch.buffer), name);
      offset += 30 + name.length + data.length;
    }
    const cdSize = central.reduce((n, p) => n + p.length, 0);
    const end = new DataView(new ArrayBuffer(22));
    end.setUint32(0, 0x06054b50, true);
    end.setUint16(8, files.length, true); end.setUint16(10, files.length, true);
    end.setUint32(12, cdSize, true); end.setUint32(16, offset, true);
    return new Blob([...parts, ...central, new Uint8Array(end.buffer)], { type: "application/zip" });
  };

  // --- VJudge requests ---
  const contestInfo = async cid => {
    try {
      const html = await (await fetch(`/contest/${cid}`, { credentials: "include" })).text();
      const ta = new DOMParser().parseFromString(html, "text/html").querySelector('textarea[name="dataJson"]');
      if (ta) {
        const j = JSON.parse(ta.textContent);
        return { title: j.title || String(cid), probs: j.problems || [] };
      }
    } catch (e) {}
    return { title: String(cid), probs: [] };
  };

  const fetchAC = async cid => {
    const rows = []; let start = 0;
    while (true) {
      const q = new URLSearchParams({ draw: 1, start, length: 20, sortDir: "desc", sortCol: 0,
        un: USER, OJId: "All", probNum: "", res: 1, language: "", onlyFollowee: "false",
        orderBy: "run_id", contestId: cid });
      const data = await retry(async () => {
        const r = await fetch(`/status/data?${q}`, { credentials: "include",
          headers: { "X-Requested-With": "XMLHttpRequest" } });
        if (!r.ok) throw new Error("HTTP " + r.status);
        return (await r.json()).data || [];
      });
      if (!data.length) break;
      rows.push(...data); start += data.length;
      await sleep(400);
    }
    return rows;
  };

  const codeFrom = async r => {
    if (!r.ok) return "";
    const txt = await r.text();
    let j = null;
    try { j = JSON.parse(txt); } catch (e) {
      const ta = new DOMParser().parseFromString(txt, "text/html").querySelector('textarea[name="dataJson"]');
      if (ta) { try { j = JSON.parse(ta.textContent); } catch (e2) {} }
    }
    return (j && (j.code || j.source || j.sourceCode)) || "";
  };
  const fetchCode = async run => {
    const tries = [
      () => fetch(`/solution/data/${run}`, { credentials: "include" }),
      () => fetch(`/solution/data/${run}`, { method: "POST", credentials: "include" }),
      () => fetch(`/solution/${run}`, { credentials: "include" }),
    ];
    for (const t of tries) {
      try { const c = await codeFrom(await t()); if (c.trim()) return c; } catch (e) {}
    }
    return "";
  };

  // --- main ---
  const files = [], problems = [], usedFolders = new Set();
  console.log(`Processing ${IDS.length} contests for ${USER}. Do not close or leave this tab.`);
  for (const cid of IDS) {
    const { title, probs } = await contestInfo(cid);
    let rows;
    try { rows = await fetchAC(cid); }
    catch (e) { console.warn(`[${cid}] ${title}: FAILED (${e.message}); rerun later`); continue; }
    const pmap = {};
    probs.forEach((p, i) => { pmap[String(p.num)] = [i + 1, p]; });
    const groups = {};
    for (const r of rows) {
      const k = String(r.contestNum || r.probNum || "?");
      (groups[k] = groups[k] || []).push(r);
    }
    const keys = Object.keys(groups).sort((a, b) =>
      ((pmap[a] || [999])[0] - (pmap[b] || [999])[0]) || a.localeCompare(b));
    console.log(`[${cid}] ${safe(title)}: ${keys.length} problems solved`);
    if (!keys.length) continue;

    let folder = safe(title);
    if (usedFolders.has(folder)) folder += ` (${cid})`;
    usedFolders.add(folder);

    for (const k of keys) {
      const [idx, p] = pmap[k] || [0, {}];
      const first = groups[k][0];
      const oj = shortOj(p.oj || first.oj);
      const ptitle = safe(p.title || first.title || k);
      let saved = false;
      for (const r of groups[k].sort((a, b) => a.runId - b.runId)) {
        const code = await fetchCode(r.runId);
        if (!code.trim()) { console.warn(`   ! run ${r.runId} (${k}): no source`); continue; }
        const base = `${String(idx).padStart(2, "0")}-${oj} ${ptitle}`;
        const ext = extFor(r.language);
        let path = `${folder}/${base}.${ext}`;
        if (files.some(f => f.name === path) || !ONE_PER_PROBLEM) path = `${folder}/${base}_${r.runId}.${ext}`;
        files.push({ name: path, text: code });
        saved = true;
        await sleep(400);
        if (ONE_PER_PROBLEM) break;
      }
      if (!saved) problems.push(`${cid} problem ${k} (${title})`);
    }
  }

  if (!files.length) return console.log("Nothing was saved. Check username and that you are logged in.");
  const a = document.createElement("a");
  a.href = URL.createObjectURL(makeZip(files));
  a.download = `vjudge_${USER}_accepted.zip`;
  document.body.appendChild(a); a.click(); a.remove();
  console.log(`Done. ${files.length} files in the ZIP.` +
    (problems.length ? `\nNo source could be downloaded for:\n` + problems.join("\n") : ""));
})();
```

## Step 5: Answer the two prompts

1. **Username:** type your VJudge username exactly as on your profile (the name in `vjudge.net/user/<username>`).
2. **Contest IDs:** the box is pre-filled with the IDs found on the page. Check the count looks right. You can delete some, or paste your own comma-separated list. If the box is empty, the contest list wasn't loaded. Cancel, load the list fully, and run again.

## Step 6: Wait

The console prints one line per contest, like `[856225] Module-6 | Contest-1: Dijkstra: 30 problems solved`. A big group takes several minutes. Keep the tab open and don't navigate away.

## Step 7: Get the ZIP

The browser downloads `vjudge_<username>_accepted.zip` into `~/Downloads`. Extract it by right-clicking it and choosing **Extract Here**, or in the terminal:

```bash
cd ~/Downloads
sudo apt install -y unzip
unzip vjudge_YOUR_USERNAME_accepted.zip -d vjudge_ac
```

## Output

```
vjudge_ac/
  Module-6 | Contest-1: Dijkstra/
    01-CF Some Title.cpp
    02-AC Another Title.cpp
```

Contests where you solved nothing are skipped.

## Setting at the top of the script

`ONE_PER_PROBLEM = true` keeps one accepted run per problem (the earliest one with downloadable source). Set it to `false` to save every accepted submission.

## Fixes

- **`Nothing was saved`:** you aren't logged in, the username is misspelled, or the contest IDs are wrong. Check all three and run again.
- **`! run X: no source`:** VJudge hides or no longer holds the source for that run. The script then tries your other accepted runs of the same problem. The list at the end shows problems where none worked. Open `https://vjudge.net/solution/<run id>` manually to check them.
- **`FAILED ... rerun later` for a contest:** a temporary network or VJudge error. Run the script again with only that contest's ID in the second prompt.
- **Nothing happens after pasting:** the console may have blocked the paste. Type `allow pasting` once, press Enter, and paste again.
- **The download doesn't start:** your browser may have blocked it. Allow downloads for vjudge.net when it asks, then run again.
- **Another group:** open that group's contest list and run the script again. It builds a new ZIP each time.
