# c-journey

Learning C from the ground up, beyond the embedded subset I use on AVR. This repo holds the small exercises from each unit, kept as I wrote them, including my wrong predictions and notes on what I got wrong.

**Bigger projects live in [flagship](https://github.com/wolf-3000/flagship/tree/main/c-programming).** This repo is just exercises.

## Book

I'm following **[Beej's Guide to C Programming](https://beej.us/guide/bgc/)** by Brian "Beej Jorgensen" Hall, chapter by chapter, compiling with `gcc` from the command line as the book does.

## How I work

1. Read a section of the book.
2. Write a short program and **predict its output in comments** before running it.
3. Compile with warnings and sanitizers on, run it, and compare.
4. Where my prediction was wrong, leave it in and write down why.

```bash
gcc -Wall -Wextra -g -fsanitize=address,undefined -o flow flow.c
./flow
```

| Flag | Why |
|---|---|
| `-Wall -Wextra` | Compiler warnings for suspicious code (`if (x = 5)`, switch fall-through, unused variables) |
| `-g` | Line numbers in error reports |
| `-fsanitize=address,undefined` | Reports out-of-bounds reads and writes, use-after-free and signed overflow at run time, instead of letting them silently "work" |

Compiled binaries are not committed (see `.gitignore`).

## Progress

| Unit | Topic | Status | Files |
|---|---|---|---|
| 0 | Toolchain: gcc, sanitizers, Git | Done | [`unit0/hello.c`](unit0/hello.c) |
| 1 | Core syntax: operators, flow control, functions | Done | [`prediction.c`](unit1/prediction.c) (operators, `i++` vs `++i`, short-circuit), [`flow.c`](unit1/flow.c) (`if`, loops, `switch` fall-through), [`functions.c`](unit1/functions.c) (pass-by-value, prototypes) |
| 2 | Pointers, arrays, strings | Done | [`pointers1.c`](unit2/pointers1.c) (addresses, `&`, `*`), [`pointers2.c`](unit2/pointers2.c) (`swap`, passing addresses to functions), [`arrays1.c`](unit2/arrays1.c) (initializers, `sizeof`, bounds, 2D arrays), [`arrays2.c`](unit2/arrays2.c) (array decay, passing arrays with a length), [`strings1.c`](unit2/strings1.c) (null terminator, `sizeof` vs `strlen`, `strcmp`), [`strings2.c`](unit2/strings2.c) (my own `strlen` and `strcpy`, buffer overflow) |
| 3 | Structs, files, `argc`/`argv` | Planned | |
| 4 | Memory: pointer arithmetic, `malloc`/`free` | Planned | |
| 5 | Types in depth: promotion, overflow, `volatile`, `<stdint.h>` | Planned | |
| 6 | Multi-file programs, headers, Make | Planned | |
| 7 | Bit-fields, unions, function pointers, bitwise ops | Planned | |

## Why C beyond embedded

Most of my C so far is register-level firmware for the ATmega328P ([microprocessor_101](https://github.com/wolf-3000/microprocessor_101), [avr-drivers](https://github.com/wolf-3000/avr-drivers)). That code works, but this is where I learn the exact rules underneath it: why `buf[idx++]` does what it does, why `uint8_t` math gets promoted to `int`, and why a variable shared with an ISR needs `volatile`.

## Environment

WSL on Windows, `gcc`, VS Code.
