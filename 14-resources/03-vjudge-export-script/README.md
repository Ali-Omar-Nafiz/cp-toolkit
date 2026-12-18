# VJudge Export Script

A Python script and step-by-step guide to export your accepted VJudge submissions, one folder per contest. Files are named like `01-CF Problem Title.cpp`. This is how the topic-wise problem folders in this toolkit were collected.

| File | What it is |
|---|---|
| [VJudge export your accepted submissions, contest by contest.md](VJudge%20export%20your%20accepted%20submissions%2C%20contest%20by%20contest.md) | Guide for Linux: install the tools, get your cookie and contest IDs, create the script, test it and run the full export |
| [vj_export.py](vj_export.py) | The export script (the same code is embedded in Step 4 of the guide) |

## In short

1. Install Python 3 and `requests`.
2. Save your VJudge login cookie in `cookie.txt` and the contest IDs in `contests.txt`.
3. Run `python3 vj_export.py --user YOUR_USERNAME`.
4. The output is `vjudge_ac/<Contest Title>/`; contests where you solved nothing are skipped.

Keep the cookie private: it works like a password. Use `--all` to keep every accepted submission instead of one per problem.

## From export to this toolkit

The exported folders were then organised by topic:

- The `Module-X Contest-Y` part was removed from each folder name, leaving the topic (for example `Binary Search`).
- Each folder was placed inside the matching topic folder and numbered (`01-binary-search`).
- Files were renumbered `01.`, `02.`, `03.` with no gaps, so unsolved problems no longer leave holes.
- A second accepted solution of the same problem is kept and marked `(alt)`.

See [Topic-wise problems](../../README.md#topic-wise-problems) in the main README for the full list.
