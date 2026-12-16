# Intro to C++ and Setting up the Environment

Resource topic: 2

## Why C++ for competitive programming

- It compiles to fast machine code, so it fits tight time limits.
- The **Standard Template Library (STL)** gives ready made vectors, sets, maps, heaps, sorting and searching. See [Intro to STL](../../02-stl/intro-to-containers-and-iterators/).
- Almost every judge supports it and most editorials show C++ solutions.
- It gives control over memory and integer sizes, which matters when you reason about overflow and speed.

## Install a compiler

You need `g++` (the GNU C++ compiler). Check with `g++ --version` after installing.

| System | How |
|---|---|
| Windows | Install [MSYS2](https://www.msys2.org/), open its UCRT64 terminal and run `pacman -S mingw-w64-ucrt-x86_64-gcc`. Add its `bin` folder to `PATH`. |
| Ubuntu / Debian | `sudo apt install build-essential` |
| macOS | `xcode-select --install` installs `clang`, which is not GCC and does not have `<bits/stdc++.h>`. Install GCC with `brew install gcc` and compile with the versioned command it provides (for example `g++-14`). |

## Pick an editor

Any text editor works. Ready to use configurations are in this repository:

- [templates/Sublime](../../templates/Sublime/) has Sublime Text build files (`Runner/`) that compile the open file and run it with `input.txt` as input and `output.txt` as output, plus a VS Code `tasks.json`.
- [templates/source.cpp](../../templates/source.cpp) is the contest template. Start every problem from it.
- [Template](../15.%20Template.cpp) explains the pieces of a template.

## Compile and run from the terminal

```bash
g++ -std=c++17 -O2 -Wall "1. Hello World.cpp" -o hello
./hello            # Windows cmd: hello.exe
```

| Flag | Meaning |
|---|---|
| `-std=c++17` | use the C++17 language version (use `c++20` if the judge supports it) |
| `-O2` | optimize the code, as judges do |
| `-Wall` | show common warnings, which often point at real bugs |
| `-o hello` | name of the output program |
| `-g` | keep debug information (for debuggers) |
| `-fsanitize=address,undefined` | catch out of range access and overflow while testing |

To feed input from a file instead of typing: `./hello < input.txt`. More on this in [Fast Input Output](../fast-io/).

## Anatomy of a C++ program

See [2. Program Anatomy.cpp](2.%20Program%20Anatomy.cpp) for a commented version. In short:

```cpp
#include <bits/stdc++.h>        // 1) bring in the standard library
using namespace std;            // 2) write cout instead of std::cout

int main() {                    // 3) execution starts here
    int a, b;                   // 4) variables need a type
    cin >> a >> b;              // 5) read input
    cout << a + b << '\n';      // 6) write output
    return 0;                   // 7) 0 means success
}
```

- `#include <bits/stdc++.h>` is a GCC header that includes the whole standard library. It is convenient for contests. For normal projects include only what you use.
- Every statement ends with `;`.
- `//` starts a comment to the end of the line, `/* ... */` comments a block.
- C++ is case sensitive: `Main` and `main` are different.

## Common beginner errors

| Message | Usual cause |
|---|---|
| `expected ';' before ...` | missing semicolon on the previous line |
| `'cout' was not declared in this scope` | missing `#include` or `using namespace std;` |
| `undefined reference to 'main'` | there is no `main` function |
| Wrong answer on large numbers | `int` overflow, use `long long` |
| Program waits forever | it is reading input you did not provide, or has an infinite loop |

Files here:

- [1. Hello World.cpp](1.%20Hello%20World.cpp)
- [2. Program Anatomy.cpp](2.%20Program%20Anatomy.cpp)

Next: practice the language basics in [Conditional statements](../conditional-statement/), [Loops](../loops/) and [Arrays](../arrays/).
