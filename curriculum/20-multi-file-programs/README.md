# Module 20 — Multi-file Programs and Make

> **Goal:** split a program into several files, use header files, and build with `make`.
> **Time:** 2 hours.

## 1. Why split?

A 5000-line `main.c` is impossible to navigate. Real programs are organised into **modules**: each `.c` file handles one area (math, input, display…), with a **header** (`.h`) describing what it offers.

```
calc/
├── calc.h      ← the "menu": declarations (what calc offers)
├── calc.c      ← the "kitchen": definitions (how it works)
└── main.c      ← uses calc by including calc.h
```

## 2. Header files

`calc.h`:
```c
#ifndef CALC_H          // include guard: protects against
#define CALC_H          // including this file twice

int add(int a, int b);
int multiply(int a, int b);

#endif
```

`calc.c`:
```c
#include "calc.h"       // quotes: look in this folder first

int add(int a, int b) { return a + b; }
int multiply(int a, int b) { return a * b; }
```

`main.c`:
```c
#include <stdio.h>      // angle brackets: system headers
#include "calc.h"

int main(void) {
    printf("%d\n", add(2, multiply(3, 4)));   // 14
    return 0;
}
```

What goes where:

| In the `.h` | In the `.c` |
|-------------|-------------|
| function **prototypes** | function **definitions** (bodies) |
| `typedef`s and `struct` definitions used by others | private helper functions (mark them `static`) |
| `#define` constants others need | variables |

`static` before a function in a `.c` file makes it **private** to that file — other files can't call it. Use it for helpers.

## 3. Compiling several files

```sh
cc -std=c11 -Wall -Wextra -o calc main.c calc.c
```

Behind the scenes there are two stages:

```mermaid
flowchart LR
    A[main.c] -->|compile| B[main.o]
    C[calc.c] -->|compile| D[calc.o]
    B --> E[link]
    D --> E
    E --> F[calc program]
```

1. **Compile** each `.c` separately into an *object file* (`.o`): `cc -c main.c`.
2. **Link** the object files together into the program: `cc -o calc main.o calc.o`.

A "*undefined reference to `add`*" (or "*Undefined symbols*") error comes from the **linker**: you declared the function but forgot to compile the `.c` that defines it.

## 4. Make

Typing those commands gets tedious. `make` reads a **Makefile** with rules and rebuilds only what changed:

```make
CC = cc
CFLAGS = -std=c11 -Wall -Wextra -g

calc: main.o calc.o
	$(CC) $(CFLAGS) -o calc main.o calc.o

main.o: main.c calc.h
	$(CC) $(CFLAGS) -c main.c

calc.o: calc.c calc.h
	$(CC) $(CFLAGS) -c calc.c

clean:
	rm -f calc *.o
```

Each rule is `target: things it depends on`, then the command on the next line. **The command line must start with a TAB**, not spaces (the classic Makefile error: *missing separator*).

```sh
make          # builds calc
make clean    # deletes build files
```

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `split-calculator` | completing `stats.c` from `stats.h`; `static` helpers; then write a Makefile |

## Further reading

- 📖 *C Programming: A Modern Approach* — King, chapter 15 (writing large programs).
- 📖 [Beej's Guide to C — Multifile Projects](https://beej.us/guide/bgc/html/split/multifile-projects.html)
- 🌐 [GNU Make manual — Introduction](https://www.gnu.org/software/make/manual/html_node/Introduction.html)
- 🌐 [makefiletutorial.com](https://makefiletutorial.com/)

**Next:** [Module 21 — Debugging](../21-debugging/README.md)
