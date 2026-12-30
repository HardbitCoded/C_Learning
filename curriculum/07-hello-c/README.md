# Module 07 — Hello, C

> **Goal:** write, compile and run your first C program, and understand every character of it.
> **Time:** 1–2 hours.

## 1. Your first program

Create a file `hello.c` in the `playground` folder and **type** this:

```c
#include <stdio.h>

int main(void) {
    printf("Hello, world!\n");
    return 0;
}
```

Compile and run:

```sh
cc -std=c11 -Wall -Wextra -o hello hello.c
./hello
```

Output:
```
Hello, world!
```

🎉 You're a C programmer.

## 2. Line by line

| Code | Meaning |
|------|---------|
| `#include <stdio.h>` | "Use the **st**an**d**ard **i**nput/**o**utput library." It gives us `printf`. Lines starting with `#` are instructions to the *preprocessor*, which runs before the compiler. |
| `int main(void)` | Defines a **function** named `main`. Every C program starts running at `main`. `int` means it returns a whole number; `void` means it takes no inputs. |
| `{ … }` | Curly braces group statements into a **block** — the body of `main`. |
| `printf("Hello, world!\n");` | Calls the function `printf` (print formatted) with the text `"Hello, world!\n"`. Text in double quotes is a **string**. |
| `\n` | An **escape sequence** meaning "new line". Without it, the cursor stays on the same line. |
| `;` | Ends a **statement**, like a full stop ends a sentence. Forgetting it is the most common beginner error. |
| `return 0;` | Ends `main` and tells the operating system "everything went fine" (0 = success). |

Pseudocode → C:
```
OUTPUT "Hello, world!"      →      printf("Hello, world!\n");
```

## 3. What does `cc -std=c11 -Wall -Wextra -o hello hello.c` mean?

| Part | Meaning |
|------|---------|
| `cc` | the C compiler (on your system this is `clang` or `gcc`) |
| `-std=c11` | use the C11 version of the language standard |
| `-Wall -Wextra` | turn on (almost) **all warnings** — the compiler points out suspicious code. Always use these. |
| `-o hello` | name the **o**utput program `hello` |
| `hello.c` | the source file to compile |

Then `./hello` runs the program `hello` from the current folder (`./`).

## 4. Comments

```c
// A one-line comment.

/* A comment
   over several lines. */
```

Comments are notes for humans. Use them to explain **why**, not to repeat what the code obviously says.

## 5. Escape sequences

| Write | Get |
|-------|-----|
| `\n` | new line |
| `\t` | tab |
| `\"` | a double quote `"` |
| `\\` | a backslash `\` |

```c
printf("She said \"hi\"\n");     // She said "hi"
printf("a\tb\n");                 // a       b
```

## 6. Your first errors (read them!)

Remove the `;` after `printf(...)` and compile. You'll see something like:

```
hello.c:4:30: error: expected ';' after expression
    printf("Hello, world!\n")
                             ^
                             ;
```

It tells you the **file** (`hello.c`), **line** (4), **column** (30), **what's wrong**, and even the fix. Always read the **first** error first — later ones are often caused by the first.

Other mistakes to try on purpose: misspell `printf` as `print`; remove the `#include`; remove the closing `}`. Learn what each error looks like.

**Error vs warning:** an *error* stops compilation. A *warning* still produces a program, but means "this is probably a bug". Treat warnings as errors.

## 7. Online alternatives

No compiler at hand? Try [Compiler Explorer](https://godbolt.org/) or [OnlineGDB](https://www.onlinegdb.com/online_c_compiler). [Python Tutor (C)](https://pythontutor.com/c.html) shows your program running step by step.

## Exercises

Each exercise is a folder in `exercises/`. Open its `main.c`, read the task at the top, write your code, then check it:

```sh
tools/check.sh curriculum/07-hello-c/exercises/01-hello-world
```

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `hello-world` | `printf`, `\n` |
| 02 | `about-me` | several `printf` lines |
| 03 | `escape-sequences` | `\t`, `\"`, `\\` |
| 04 | `ascii-art` | careful output, backslashes |

## Further reading

- 📺 [CS50x — Lecture 1: C](https://cs50.harvard.edu/x/2024/weeks/1/)
- 📺 [C Programming Tutorial for Beginners — freeCodeCamp (Mike Dane)](https://www.youtube.com/watch?v=KJgsSFOSQv0) — first 30 minutes.
- 📖 *C Programming: A Modern Approach* (2nd ed.) — K. N. King. Chapter 2. **The best textbook for beginners.**
- 📖 [Beej's Guide to C Programming](https://beej.us/guide/bgc/) — free online. Chapter 1–2.
- 📖 *The C Programming Language* (2nd ed.) — Kernighan & Ritchie ("K&R"), section 1.1. The original "hello, world".

**Next:** [Module 08 — Variables and types](../08-variables-and-types/README.md)
