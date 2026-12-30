# Module 11 — Conditionals (if, else, switch)

> **Goal:** make your programs take decisions.
> **Time:** 2–3 hours.

## 1. if

```
IF n MOD 2 = 0 THEN          if (n % 2 == 0) {
    OUTPUT "even"                printf("even\n");
END IF                       }
```

The condition goes in **parentheses**. The code to run goes in **braces**. Indent it.

## 2. if / else

```c
if (n % 2 == 0) {
    printf("even\n");
} else {
    printf("odd\n");
}
```

## 3. else if chains

Checked **top to bottom**; the first true condition wins and the rest are skipped.

```c
if (score >= 90) {
    printf("A\n");
} else if (score >= 80) {
    printf("B\n");            // only reached if score < 90
} else if (score >= 70) {
    printf("C\n");
} else {
    printf("F\n");
}
```

Order matters: if you checked `score >= 70` first, a 95 would get a C.

## 4. Conditions

| C | Meaning |
|---|---------|
| `a == b` | equal (two `=`!) |
| `a != b` | not equal |
| `a < b`, `a <= b`, `a > b`, `a >= b` | comparisons |
| `x && y` | AND: both true |
| `x \|\| y` | OR: at least one true |
| `!x` | NOT |

```c
if (age >= 13 && age <= 19) { printf("teen\n"); }
if (day == 6 || day == 7)    { printf("weekend\n"); }
if (!(x > 0))                { printf("not positive\n"); }
```

In C, **0 means false and anything else means true**. Comparisons produce `1` or `0`.

**Short-circuit:** in `a && b`, if `a` is false, `b` is not even evaluated. That lets you write safe checks like `if (count != 0 && total / count > 10)`.

### Classic mistakes

```c
if (x = 5)           // ✗ assigns 5 to x; always true. Use ==
if (x > 0);          // ✗ the ; ends the if! The block below always runs
{ printf("positive\n"); }
if (0 < x < 10)      // ✗ means (0 < x) < 10, which is always true. Use 0 < x && x < 10
```

### Comparing doubles

Decimals are stored approximately: `0.1 + 0.2 == 0.3` is **false** in C! Compare with a tolerance: `fabs(a - b) < 1e-9`.

## 5. Booleans

```c
#include <stdbool.h>

bool is_adult = age >= 18;
if (is_adult) { … }
```

Naming conditions makes code readable.

## 6. switch

When you compare **one integer (or char)** against many fixed values, `switch` is tidier:

```c
switch (op) {
    case '+':
        result = a + b;
        break;
    case '-':
        result = a - b;
        break;
    case '*':
    case 'x':               // two cases share the same code
        result = a * b;
        break;
    default:                // none of the above
        printf("unknown operator\n");
        break;
}
```

> ⚠️ Without `break`, execution **falls through** into the next case. Forgetting `break` is a classic bug.

## 7. The conditional operator (optional)

`condition ? value_if_true : value_if_false`

```c
int max = (a > b) ? a : b;
```

Handy for small choices; don't nest them.

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `even-or-odd` | `if/else`, `%` |
| 02 | `max-of-three` | nested/combined conditions |
| 03 | `grade` | `else if` chains, order |
| 04 | `leap-year` | `&&`, `\|\|` (pseudocode from module 03!) |
| 05 | `calculator` | `switch`, division by zero |

**Tip:** write the pseudocode first (in a comment), then translate it line by line.

## Further reading

- 📖 *C Programming: A Modern Approach* — King, chapter 5 (selection statements).
- 📖 [Beej's Guide to C — Flow Control](https://beej.us/guide/bgc/html/split/variables-and-statements.html#flow-control)
- 📺 [CS50x — Lecture 1 (conditionals)](https://cs50.harvard.edu/x/2024/weeks/1/)
- 🌐 [What every programmer should know about floating-point](https://floating-point-gui.de/)

**Next:** [Module 12 — Loops](../12-loops/README.md)
