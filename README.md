# Daily Practical Programming in C

![Language](https://img.shields.io/badge/language-C-blue)
![Programs](https://img.shields.io/badge/programs-24-brightgreen)
![Level](https://img.shields.io/badge/level-beginner-orange)

Daily C programming practice: small, self-contained programs to build strong fundamentals. A growing, beginner-friendly collection covering core concepts, logic building, and problem-solving, with each program in its own folder.

## Table of Contents

- [Why This Repo](#why-this-repo)
- [Concepts Covered](#concepts-covered)
- [Programs](#programs)
- [Repository Structure](#repository-structure)
- [Prerequisites](#prerequisites)
- [Getting Started](#getting-started)
- [Build & Run](#build--run)

## Why This Repo

- Build a daily coding habit with short, focused C exercises.
- Practice core logic and problem-solving instead of memorizing syntax.
- Keep every program small, readable, and easy to run independently.
- Use the repository as a beginner-friendly reference for learning C fundamentals.
- Grow from simple concepts to more practical coding tasks over time.

## Concepts Covered

- Variables, data types, and arithmetic operations
- Input/output with `printf` and `scanf`
- Conditionals and decision-making logic (`if`/`else`, `switch`)
- Loops and iterative problem solving
- Arrays and basic string handling
- Functions, recursion, and modular code (including user-defined versions of library functions)
- Math-based challenges and numerical logic (`math.h`, series expansion, tables)
- File handling basics (`fopen`, `fgetc`, `fgets`, `fputs`, `fclose`)
- Real-world beginner problems like interest, dates, and validation

## Programs

There are **24 programs** in total.

| Category | Programs |
| --- | --- |
| Basics | Hello World, ANSCII Characters, Basic Calculator |
| Number checks | Even or Odd Checker, Prime Number Checker, Armstrong Number Checker, Palindrome Number Checker, Leap Year Checker |
| Math | Factorial of Number (Loop and Recursion), Sum of Digits, Largest of Three Numbers, Bionomial Coefficient Table, Calculation of Trignomatric Function sine(x), Table of Power of 2 |
| Arrays and strings | Array Odd-Even Position Swapper, Average of Numbers (Array), User_Define_Function_xstrlen |
| Finance | Simple Interest Calculator, Compound Interest Calculator |
| Dates | Days in Months |
| File handling | File Creation, File Content Reader, File Content Rewriter (inside Basic of File Managament) |

### What each program does

| Program | Description |
| --- | --- |
| Hello World | Prints `Hello, World!` |
| ANSCII Characters | Prints a table of ASCII values and characters from 32 to 126 |
| Basic Calculator | Takes two integers and an operator (`+`, `-`, `*`, `/`) and prints the result |
| Even or Odd Checker | Checks whether a number is even or odd |
| Prime Number Checker | Checks whether a number is prime by testing divisors up to its square root |
| Armstrong Number Checker | Checks whether a number equals the sum of its digits raised to the number of digits |
| Palindrome Number Checker | Reverses a number's digits and compares it with the original |
| Leap Year Checker | Checks whether a year is a leap year |
| Factorial of Number (Loop) | Computes a factorial with a `while` loop (input 1 to 20) |
| Factorial of Number (Recursion) | Computes a factorial with a recursive function (input 1 to 20) |
| Sum of Digits | Adds up the digits of a number |
| Largest of Three Numbers | Finds the largest of three entered numbers |
| Bionomial Coefficient Table | Prints a binomial coefficient table for 0 to 10 |
| Calculation of Trignomatric Function sine(x) | Calculates sine of an angle in degrees using a Taylor series |
| Table of Power of 2 | Prints positive and negative powers of 2 for exponents 0 to 20 |
| Array Odd-Even Position Swapper | Swaps each pair of adjacent elements in a 10-element array |
| Average of Numbers (Array) | Reads 10 numbers into an array and prints their average |
| User_Define_Function_xstrlen | Reads a string and finds its length with a user-defined `xstrlen()` |
| Simple Interest Calculator | Calculates simple interest from amount, rate, and time |
| Compound Interest Calculator | Calculates compound interest from amount, rate, time, and compounding frequency |
| Days in Months | Prints the number of days in a given month and year, with leap year handling for February |
| File Creation | Creates `example.c` and writes a small C program into it |
| File Content Reader | Opens `example.txt` and prints its content character by character |
| File Content Rewriter | Opens `example.txt` in `r+` mode and writes the entered line into it |

## Repository Structure

```text
Daily_Practical_Programming_in_C/
├── ANSCII Characters/
│   └── main.c
├── Armstrong Number Checker/
│   └── main.c
├── Array Odd-Even Position Swapper/
│   └── main.c
├── Average of Numbers (Array)/
│   ├── a.out
│   └── main.c
├── Basic Calculator/
│   └── main.c
├── Basic of File Managament/
│   ├── File Content Reader/
│   │   ├── example.txt
│   │   └── main.c
│   ├── File Content Rewriter/
│   │   └── main.c
│   └── File Creation/
│       └── main.c
├── Bionomial Coefficient Table/
│   └── main.c
├── Calculation of Trignomatric Function sine(x)/
│   └── main.c
├── Compound Interest Calculator/
│   └── main.c
├── Days in Months/
│   └── main.c
├── Even or Odd Checker/
│   └── main.c
├── Factorial of Number/
│   ├── Factorial of Number (Loop)/
│   │   └── main.c
│   └── Factorial of Number (Recursion)/
│       └── main.c
├── Hello World/
│   └── main.c
├── Largest of Three Numbers/
│   └── main.c
├── Leap Year Checker/
│   └── main.c
├── Palindrome Number Checker/
│   └── main.c
├── Prime Number Checker/
│   └── main.c
├── Simple Interest Calculator/
│   └── main.c
├── Sum of Digits/
│   └── main.c
├── Table of Power of 2/
│   └── main.c
├── User_Define_Function_xstrlen/
│   ├── a.out
│   └── main.c
└── README.md
```

Each folder contains a single small C program, making it easy to explore one concept at a time. The `Basic of File Managament` and `Factorial of Number` folders group related programs into sub-folders.

## Prerequisites

You need a C compiler. GCC is used in the examples below.

| OS | How to get GCC |
| --- | --- |
| Windows | Install [MinGW-w64](https://www.mingw-w64.org/) or use WSL |
| Linux | `sudo apt install build-essential` (Debian/Ubuntu) |
| macOS | `xcode-select --install` (provides Clang, which works the same) |

Check the installation with:

```bash
gcc --version
```

## Getting Started

Clone the repository and move into it:

```bash
git clone https://github.com/Redex110/Daily_Practical_Programming_in_C.git
cd Daily_Practical_Programming_in_C
```

## Build & Run

Open any program folder, then compile and run it:

```bash
cd "Prime Number Checker"
gcc main.c -o main -lm && ./main
```

On Windows (Command Prompt or PowerShell), run `main.exe` instead of `./main`.

Notes:

- Folder names contain spaces, so wrap them in quotes when using `cd`.
- `-lm` links the math library. It is needed by the programs that use `pow`, `sqrt`, and similar functions (Armstrong, Palindrome, Prime, sine(x), Compound Interest, Table of Power of 2), and harmless for the rest.
- The File Content Reader and File Content Rewriter programs open `example.txt` from the current directory, so run them from inside their own folder. File Creation writes `example.c` to the current directory.
- The `a.out` files in `Average of Numbers (Array)` and `User_Define_Function_xstrlen` are compiled binaries left from running those programs.
- To catch common beginner mistakes while learning, compile with warnings enabled:

  ```bash
  gcc -Wall -Wextra main.c -o main -lm
  ```
