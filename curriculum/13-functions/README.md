# Module 13 — Functions

> **Goal:** split programs into named, reusable pieces.
> **Time:** 3 hours.

## 1. Why functions?

- **Reuse:** write it once, call it many times.
- **Readability:** `if (is_prime(n))` reads like English.
- **Divide and conquer:** each function solves one small problem (module 05: decomposition!).
- **Testing:** you can check each piece separately.

You've already *used* functions: `printf`, `scanf`, `sqrt`. And written one: `main`.

## 2. Defining and calling a function

```
FUNCTION max(a, b)                    int max(int a, int b) {
    IF a > b THEN RETURN a                if (a > b) return a;
    ELSE RETURN b                         return b;
END FUNCTION                          }
```

```c
#include <stdio.h>

int max(int a, int b) {        // return type, name, parameters
    if (a > b) {
        return a;
    }
    return b;
}

int main(void) {
    int m = max(3, 8);         // call: 3 goes into a, 8 into b
    printf("%d\n", m);         // 8
    printf("%d\n", max(max(1, 9), 4));  // 9
    return 0;
}
```

| Part | Example | Meaning |
|------|---------|---------|
| return type | `int` | type of the value the function gives back |
| name | `max` | how you call it |
| parameters | `(int a, int b)` | the inputs, each with a type |
| body | `{ … }` | the code |
| `return` | `return a;` | give back a value and **leave the function immediately** |

## 3. void: functions that return nothing

```c
void print_line(int length) {
    for (int i = 0; i < length; i++) {
        printf("-");
    }
    printf("\n");
}
```

Call it as a statement: `print_line(10);`. A function with no parameters is written `(void)`: `int read_number(void)`.

## 4. Prototypes (declare before use)

C reads your file top to bottom. If `main` calls a function defined *below* it, give a **prototype** (just the first line, with `;`) at the top:

```c
#include <stdio.h>

int square(int x);            // prototype: "this exists, trust me"

int main(void) {
    printf("%d\n", square(5));
    return 0;
}

int square(int x) {           // definition
    return x * x;
}
```

## 5. Parameters are copies (pass by value)

```c
void try_to_change(int x) {
    x = 100;                  // changes the LOCAL copy only
}

int main(void) {
    int n = 5;
    try_to_change(n);
    printf("%d\n", n);        // still 5!
}
```

The function receives a *copy* of the value. To let a function change the caller's variable you need **pointers** (module 16) — that's why `scanf` needs `&`.

## 6. Scope: where a variable exists

A variable lives only inside the `{ }` block where it is declared.

```c
int main(void) {
    int a = 1;
    if (a == 1) {
        int b = 2;            // b exists only inside this if-block
    }
    // printf("%d", b);       // ✗ error: b is not visible here
}
```

Variables in different functions are completely separate, even if they share a name. Avoid **global variables** (declared outside all functions): any function can change them, which makes bugs hard to find.

## 7. Designing good functions

- **One job** per function. If you need "and" to describe it, split it.
- **Good names:** verbs for actions (`print_menu`), questions for yes/no (`is_even`, `has_digit`).
- **Short:** if it doesn't fit on your screen, split it.
- **Return values instead of printing** when possible — then the caller decides what to do with the result. (`int is_prime(int n)` is more useful than `void print_if_prime(int n)`.)

## Exercises

In these exercises, `main` is already written for you. **You** write the function(s). Don't change `main`.

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `is-prime` | a function returning true/false |
| 02 | `power` | loop inside a function, `long long` |
| 03 | `gcd` | Euclid's algorithm (module 06) |
| 04 | `temperature-table` | several small functions working together |
| 05 | `digits` | decomposition: `count_digits`, `sum_digits`, `reverse_number` |

## Further reading

- 📖 *C Programming: A Modern Approach* — King, chapter 9 (functions) and 10 (program organisation).
- 📖 [Beej's Guide to C — Functions](https://beej.us/guide/bgc/html/split/functions.html)
- 📺 [CS50x — Lecture 1 & 2 (functions, scope)](https://cs50.harvard.edu/x/2024/weeks/2/)
- 🌐 [Exercism C track](https://exercism.org/tracks/c) — "Hello World", "Leap", "Grains", "Armstrong Numbers" are good matches for this module.

**Next:** [Module 14 — Arrays](../14-arrays/README.md)
