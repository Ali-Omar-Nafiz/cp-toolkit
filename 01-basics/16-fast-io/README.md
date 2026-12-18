# Fast Input Output

Resource topic: 15

Reading and writing can be the slowest part of a solution. With 10^5 numbers or more, slow I/O alone can give Time Limit Exceeded even when the algorithm is correct. This page shows the standard fixes, from the simplest to the most extreme.

## Level 1: two lines before everything (use this by default)

```cpp
ios::sync_with_stdio(false);
cin.tie(nullptr);
```

- `sync_with_stdio(false)` stops C++ streams from staying synchronized with C's `scanf/printf`.
- `cin.tie(nullptr)` stops `cout` from being flushed before every `cin`.

Rules after this:

1. Use only `cin/cout` in the program. Do not mix them with `scanf`, `printf`, `getchar` or `puts`.
2. Print `'\n'`, not `endl`. `endl` also flushes the buffer every time.
3. For **interactive** problems flush manually after each query (`cout << flush;` or `endl`), because the tie that did it automatically is gone.

Code: [01. Fast IO Template.cpp](01.%20Fast%20IO%20Template.cpp)

## Level 2: scanf and printf

These C functions are fast without any setup and are used in the C lab programs elsewhere in this toolkit. Use them or `cin/cout` in one program, not both.

| Type | scanf | printf |
|---|---|---|
| `int` | `%d` | `%d` |
| `long long` | `%lld` | `%lld` |
| `double` | `%lf` | `%f` |
| `char` | `" %c"` (leading space skips whitespace) | `%c` |
| word | `%s` | `%s` |
| whole line | `" %[^\n]"` | `%s` |

Code: [04. scanf and printf Cheat Sheet.cpp](04.%20scanf%20and%20printf%20Cheat%20Sheet.cpp)

## Level 3: custom buffered reader and writer

For about 10^6 numbers or more: read big chunks with `fread`, parse the digits yourself, collect the output in a buffer and write it with `fwrite`. It works on every platform. (`getchar_unlocked` is faster than `getchar` but does not exist on Windows.)

Code: [02. Custom Fast Reader.cpp](02.%20Custom%20Fast%20Reader.cpp)

### How much does it matter?

One measurement: read 10^6 integers and add them (g++ `-O2`, one machine, so only the ratio is meaningful).

| Method | Time |
|---|---|
| `cin` with default settings | 0.23 s |
| `cin` with the two lines above | 0.05 s |
| `fread` reader | 0.015 s |

Level 1 already removes most of the cost. Level 3 is rarely required.

## Reading tips

- **Reading a line with spaces:** `getline(cin, s)`. If a `cin >> x` came just before, a newline is still in the buffer, so first call `cin.ignore(numeric_limits<streamsize>::max(), '\n');`.
- **Unknown amount of input:** `while (cin >> x) { ... }` or `while (scanf("%d", &x) == 1) { ... }`.
- **Real numbers:** `cout << fixed << setprecision(6) << x;` prints exactly 6 digits after the point.
- **Many output lines:** build one `string` (or use `'\n'`) and print once rather than flushing after every line.
- **Multiple test cases:** read `t` first, then loop `t` times and make sure to reset arrays and variables inside each test.

## Testing locally with files

Typing the sample again and again wastes time.

- **Shell redirection** needs no code change: `./sol < input.txt > output.txt`. The Sublime build files in [12-templates/05-sublime-runner-windows](../../12-templates/05-sublime-runner-windows/) already do this.
- **freopen** inside the code, enabled only for local runs with `g++ -DLOCAL`.

Use `-DLOCAL` rather than `#ifndef ONLINE_JUDGE`. Codeforces defines `ONLINE_JUDGE`, but many other judges do not, and then `freopen` would try to open a file that is not there and your program would read nothing.

Code: [03. File Redirection.cpp](03.%20File%20Redirection.cpp)

## Checklist before submitting

- [ ] the two `sync_with_stdio` / `tie` lines are present (if you use `cin`)
- [ ] no `endl` in loops
- [ ] no `scanf/printf` mixed with `cin/cout`
- [ ] no `freopen` active for the judge
- [ ] flushing is done for interactive problems
