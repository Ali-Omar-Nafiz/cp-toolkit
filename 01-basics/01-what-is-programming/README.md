# What is Programming?

Resource topic: 1

Programming is writing a precise list of instructions that a computer can follow to solve a problem. The computer does exactly what the instructions say, nothing more and nothing less. It is fast and never gets tired, but it has no common sense, so every step must be spelled out.

## Every program has the same shape

```
input  ->  process  ->  output
```

| Part | Example: add two numbers |
|---|---|
| Input | the program reads `3` and `4` |
| Process | it computes `3 + 4` |
| Output | it prints `7` |

Nearly every problem you will solve in competitive programming has this shape: read the input, compute, print the answer.

## Programming languages

A CPU only understands machine code, which is long sequences of 0s and 1s. Writing that by hand is not practical, so we write in a language people can read and let a tool translate it.

| Level | Example | Notes |
|---|---|---|
| Machine code | `10110000 01100001` | what the CPU runs |
| Assembly | `mov al, 61h` | one readable name per machine instruction |
| High level | C, C++, Java, Python | close to human language, works on any machine |

High level languages are either **compiled** or **interpreted**.

- **Compiled** (C, C++): a compiler translates the whole program into a machine code file first, then you run that file. The result is very fast. Competitive programming mostly uses C++ for this reason.
- **Interpreted** (Python): an interpreter reads and runs the code line by line. It is quicker to try ideas, but slower to run.

## From source code to a running program

```
source code (.cpp)  ->  compiler (g++)  ->  executable  ->  run  ->  output
```

1. You write the **source code** in a text file.
2. The **compiler** checks it and translates it. If you broke the rules of the language, it stops with a **compile error** and tells you the line.
3. You **run** the executable. If it crashes while running (for example dividing by zero or reading outside an array) that is a **runtime error**.
4. If it runs but prints the wrong answer, that is a **logical error**. These are the hardest to find because nothing complains.

## The building blocks

Every program, small or large, is built from a few ideas. The toolkit covers them in this order.

| Idea | What it does | Where to practice |
|---|---|---|
| Variables and data types | store values such as `int`, `long long`, `double`, `char` | [Data types and variables](../03-data-types-and-variables/01.%20Data%20types%20and%20variables.cpp) |
| Operators | arithmetic, comparison, logic, bits | [Operators](../04-operators/01.%20More%20operators.cpp) |
| Conditions | choose between paths with `if`, `else`, `switch` | [Conditional statements](../05-conditional-statement/) |
| Loops | repeat work with `for`, `while`, `do while` | [Loops](../06-loops/), [Nested loops](../07-nested-loops/) |
| Functions | name a piece of work and reuse it | [Functions](../08-functions/) |
| Arrays and strings | store many values, store text | [Arrays](../09-arrays/), [2D arrays](../10-2d-arrays/), [Strings](../11-strings/) |
| Pointers | work with memory addresses | [Pointers and references](../12-pointers-and-references/) |
| Structures | group related values into one type | [Structures](../../03-techniques/01-structures-and-sorting/) |
| Recursion | a function that calls itself | [Recursion](../../03-techniques/02-recursion/) |

## How to solve a problem (the habit that matters most)

1. **Read** the statement twice. Write down what is given and what is asked.
2. **Work an example by hand.** If you cannot solve the sample on paper, you cannot code it yet.
3. **Plan** in plain steps or [pseudocode](../../14-resources/02-pseudocode-format/PseudoCode%20Format.cpp) before typing.
4. **Code** the plan in small pieces.
5. **Test** with the sample, then with edge cases (smallest input, largest input, all equal, negative values).
6. **Debug** by printing intermediate values and comparing them with your hand calculation.

## Numbers inside a computer

A computer stores everything as bits (0 or 1). A normal `int` uses 32 bits and holds values from about -2.1 x 10^9 to 2.1 x 10^9. Going past that range silently gives a wrong value (overflow). Use `long long` (64 bits, about 9.2 x 10^18) whenever a sum or product can become large.

## First programs

Two small programs from the C lab, rewritten in C++, that show input, decision and repetition:

- [01. Character Type Checker.cpp](01.%20Character%20Type%20Checker.cpp) reads a character and decides if it is a letter, a digit or something else.
- [02. Sum and Product of N Numbers (for, while, do while).cpp](02.%20Sum%20and%20Product%20of%20N%20Numbers%20%28for%2C%20while%2C%20do%20while%29.cpp) reads N numbers and prints their sum and product, with the three loop styles side by side.

Next: [Intro to C++ and Setting up the Environment](../02-cpp-setup/).
