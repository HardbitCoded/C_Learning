# Module 08 — Variables and Types

> **Goal:** store values in variables, know the basic C types, and print values with `printf`.
> **Time:** 2 hours.

## 1. Variables are labelled boxes in memory

In pseudocode you wrote `SET age TO 30`. In C you must first **declare** the variable — say its **type** and its **name** — and then you can **assign** it a value:

```c
int age;        // declare: a box named age that holds an int (whole number)
age = 30;       // assign: put 30 in the box
age = age + 1;  // read the box, add 1, put the result back: now 31
```

Usually you declare and **initialise** in one go:

```c
int age = 30;
```

> ⚠️ In C, a variable that is declared but not given a value contains **garbage** (whatever was in that memory before). Always initialise your variables.

`=` in C means **assign** ("put into"), *not* "is equal to". Read `x = 5` as "x gets 5".

## 2. Basic types

| Type | Holds | Example | printf format |
|------|-------|---------|---------------|
| `int` | whole numbers (typically −2,147,483,648 to 2,147,483,647) | `int year = 2025;` | `%d` |
| `double` | numbers with a decimal point (about 15 digits of precision) | `double price = 9.99;` | `%f` (or `%.2f` for 2 decimals) |
| `char` | a single character | `char grade = 'A';` | `%c` |
| `long long` | bigger whole numbers | `long long big = 9000000000LL;` | `%lld` |
| `float` | decimals with less precision (avoid; use `double`) | `float f = 1.5f;` | `%f` |
| `_Bool` / `bool` | true or false (needs `#include <stdbool.h>`) | `bool done = false;` | `%d` (prints 0/1) |

A `char` is written with **single** quotes: `'A'`. A string (text) uses **double** quotes: `"Hello"`. They are different things!

## 3. Printing values with printf

`printf` takes a **format string** with placeholders (`%d`, `%f`, …), followed by the values to put in them, in order:

```c
int apples = 3;
double price = 0.5;
printf("%d apples cost %.2f euros\n", apples, apples * price);
// 3 apples cost 1.50 euros
```

| Format | Prints |
|--------|--------|
| `%d` | an `int` |
| `%f` | a `double`, 6 decimals: `1.500000` |
| `%.2f` | a `double`, 2 decimals: `1.50` |
| `%c` | a `char` |
| `%s` | a string |
| `%%` | a literal `%` sign |

> ⚠️ The type must match the format. `printf("%d", 3.5)` prints nonsense. With `-Wall` the compiler warns you.

## 4. Naming rules

- Letters, digits and `_`, not starting with a digit: `total`, `max_score`, `x2` ✓ — `2x`, `my-var`, `my var` ✗
- Case matters: `Total` and `total` are different variables.
- You can't use C **keywords** (`int`, `return`, `if`, `while`, …) as names.
- Use meaningful names: `seconds_per_minute`, not `spm`.

## 5. Constants

A value that never changes deserves a name:

```c
const double PI = 3.14159265358979;   // const: the compiler forbids changing it
#define DAYS_PER_WEEK 7               // a preprocessor constant (text replacement)
```

## 6. Memory and sizes

Each type occupies a fixed number of **bytes** (1 byte = 8 bits). `sizeof` tells you how many:

```c
printf("int: %zu bytes\n", sizeof(int));       // usually 4
printf("double: %zu bytes\n", sizeof(double)); // usually 8
printf("char: %zu bytes\n", sizeof(char));     // always 1
```

(`%zu` is the format for sizes.)

An `int` has limited room. Go past its maximum and you get **overflow** — the value becomes wrong. Choosing a type that's big enough is part of the programmer's job.

## 7. Characters are numbers

Inside the computer, a `char` is a small number — its **ASCII code**: `'A'` is 65, `'B'` is 66, `'a'` is 97, `'0'` is 48.

```c
char c = 'A';
printf("%c has code %d\n", c, c);   // A has code 65
printf("%c\n", c + 1);              // B
```

## Exercises

```sh
tools/check.sh curriculum/08-variables-and-types/exercises/01-my-variables
```

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `my-variables` | declaring, printing `int`, `double`, `char` |
| 02 | `rectangle` | computing with variables |
| 03 | `swap` | the swap pattern from module 05 |
| 04 | `ascii-codes` | `char` as a number |

## Further reading

- 📖 *C Programming: A Modern Approach* — King, chapters 2 and 7.
- 📖 [Beej's Guide to C — Variables and Statements](https://beej.us/guide/bgc/html/split/variables-and-statements.html)
- 🌐 [cppreference — Arithmetic types](https://en.cppreference.com/w/c/language/arithmetic_types) (reference, a bit technical)
- 🌐 [ASCII table](https://www.asciitable.com/)
- 📺 [CS50x — Lecture 1 (types and format codes)](https://cs50.harvard.edu/x/2024/weeks/1/)

**Next:** [Module 09 — Input and output](../09-input-output/README.md)
