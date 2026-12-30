# Module 10 — Operators and Expressions

> **Goal:** calculate correctly in C, avoiding the classic traps (integer division, precedence, overflow).
> **Time:** 2 hours.

## 1. Arithmetic operators

| Operator | Meaning | Example (`int`) | Result |
|----------|---------|-----------------|--------|
| `+` | add | `7 + 2` | `9` |
| `-` | subtract | `7 - 2` | `5` |
| `*` | multiply | `7 * 2` | `14` |
| `/` | divide | `7 / 2` | **`3`** (!) |
| `%` | remainder (MOD) | `7 % 2` | `1` |

## 2. ⚠️ Integer division

When **both** sides of `/` are integers, C does **integer division**: the result is truncated (the fractional part is thrown away).

```c
printf("%d\n", 7 / 2);        // 3
printf("%f\n", 7.0 / 2);      // 3.500000  (one side is a double -> real division)
printf("%f\n", 7 / 2 * 1.0);  // 3.000000  (7/2 is done FIRST, as integers!)
```

To get a real result from two `int` variables, **cast** one of them to `double`:

```c
int total = 7, count = 2;
double average = (double) total / count;   // 3.5
```

`(double)` is a **cast**: "treat this value as a double".

Integer division is often exactly what you want — like when splitting seconds into minutes, or digits out of a number (`472 / 10` → `47`, `472 % 10` → `2`).

## 3. Precedence (order of operations)

Like in maths: `*`, `/`, `%` before `+`, `-`. Same level → left to right.

```c
int r = 2 + 3 * 4;      // 14, not 20
int s = (2 + 3) * 4;    // 20
int t = 10 - 4 - 3;     // 3  ((10-4)-3)
```

**When in doubt, use parentheses.** They cost nothing and make intent clear.

## 4. Assignment shortcuts

| Short | Means |
|-------|-------|
| `x += 5;` | `x = x + 5;` |
| `x -= 5;` | `x = x - 5;` |
| `x *= 2;` | `x = x * 2;` |
| `x /= 2;` | `x = x / 2;` |
| `x %= 3;` | `x = x % 3;` |
| `x++;` | `x = x + 1;` (increment) |
| `x--;` | `x = x - 1;` (decrement) |

Use `x++` as a statement on its own. Avoid tricks like `y = x++ + ++x;` — that's confusing and sometimes **undefined behaviour** (C doesn't promise any result).

## 5. Comparison and logical operators (preview)

They produce `1` (true) or `0` (false). You'll use them with `if` and loops.

| C | Pseudocode | | C | Pseudocode |
|---|-----------|-|---|-----------|
| `==` | `=` | | `&&` | `AND` |
| `!=` | `≠` | | `\|\|` | `OR` |
| `<` `>` `<=` `>=` | `< > ≤ ≥` | | `!` | `NOT` |

> ⚠️ `=` assigns, `==` compares. `if (x = 5)` is a classic bug: it *sets* x to 5 (and is always true). `-Wall` warns you.

## 6. Overflow

An `int` usually holds up to 2,147,483,647. Going beyond is **undefined behaviour** in C — the program may print a wrong (often negative) number.

```c
int big = 2147483647;
big = big + 1;    // undefined behaviour! (the checker's sanitizer will catch it)
```

Use `long long` for big values, e.g. factorials or money in cents.

## 7. Math functions

`#include <math.h>` gives you `sqrt(x)`, `pow(x, y)`, `fabs(x)`, `floor(x)`, `ceil(x)`, `round(x)`, … They work with `double`. On Linux you may need to add `-lm` when compiling (the checker already does).

```c
#include <math.h>
double hyp = sqrt(3.0 * 3.0 + 4.0 * 4.0);   // 5.0
```

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `digit-sum` | `/` and `%` on a 3-digit number |
| 02 | `average` | casting to get a real average |
| 03 | `coins` | the "change-maker": integer division and remainder |
| 04 | `hypotenuse` | `math.h`, `sqrt` |

## Further reading

- 📖 *C Programming: A Modern Approach* — King, chapter 4 (expressions).
- 🌐 [cppreference — C operator precedence](https://en.cppreference.com/w/c/language/operator_precedence)
- 📖 [Beej's Guide to C — Operators](https://beej.us/guide/bgc/html/split/variables-and-statements.html#operators)
- 📺 [CS50x — Lecture 1 (integer overflow, truncation, floating-point imprecision)](https://cs50.harvard.edu/x/2024/weeks/1/)

**Next:** [Module 11 — Conditionals](../11-conditionals/README.md)
