# Module 09 — Input and Output

> **Goal:** read values typed by the user with `scanf`, and format output nicely with `printf`.
> **Time:** 2 hours.

## 1. Reading a number with scanf

Pseudocode `INPUT n` becomes:

```c
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    printf("You typed %d\n", n);
    return 0;
}
```

`scanf` uses the same `%` codes as `printf`, with one twist: put **`&`** before the variable name. `&n` means "the **address** of `n`" — `scanf` needs to know *where* in memory to store the number. (Module 16 explains addresses fully. For now: `scanf` needs `&`, `printf` doesn't.)

| Type | scanf format |
|------|--------------|
| `int` | `%d` |
| `double` | `%lf` ← note the `l`! (printf uses `%f`) |
| `char` | `" %c"` ← the space skips leftover spaces/newlines |
| `long long` | `%lld` |

## 2. Reading several values

```c
int a, b;
scanf("%d %d", &a, &b);       // the user may type "3 4" or "3", Enter, "4"
printf("%d + %d = %d\n", a, b, a + b);
```

`scanf` skips spaces and newlines between numbers automatically.

## 3. Checking that input worked

`scanf` **returns** how many values it successfully read. If the user types `hello` instead of a number, it returns 0 and your variable stays unset.

```c
int n;
if (scanf("%d", &n) != 1) {
    printf("That was not a number!\n");
    return 1;               // non-zero = error
}
```

You'll learn `if` in module 11. From then on, checking input is a good habit.

## 4. Reading until the input ends

When input comes from a file or the checker, it eventually **ends** (in a terminal, press Ctrl+D on macOS/Linux, Ctrl+Z then Enter on Windows). `scanf` then returns `EOF`. This loop (module 12) reads every number:

```c
int x;
while (scanf("%d", &x) == 1) {
    printf("got %d\n", x);
}
```

## 5. Formatting output

| Format | Value | Prints |
|--------|-------|--------|
| `%5d` | 42 | `   42` (width 5, right-aligned) |
| `%-5d` | 42 | `42   ` (left-aligned) |
| `%05d` | 42 | `00042` (pad with zeros) |
| `%.3f` | 3.14159 | `3.142` (3 decimals, rounded) |
| `%8.2f` | 3.14159 | `    3.14` (width 8, 2 decimals) |
| `%e` | 12345.678 | `1.234568e+04` |

Widths make tables line up:

```c
printf("%-10s%6s\n", "Item", "Price");
printf("%-10s%6.2f\n", "Coffee", 1.5);
printf("%-10s%6.2f\n", "Cake", 3.25);
```
```
Item       Price
Coffee      1.50
Cake        3.25
```

## 6. Prompts and the checker

In a real interactive program you'd print a prompt first: `printf("Enter your age: ");`. In **tested exercises, don't print prompts** — the checker types the input for you and compares every character of output.

## 7. Input and output are streams

Your program reads from **standard input** (`stdin`, the keyboard by default) and writes to **standard output** (`stdout`, the screen). The terminal can redirect them:

```sh
./program < numbers.txt          # read input from a file instead of the keyboard
./program > result.txt           # write output to a file
echo "3 4" | ./program           # send the output of one program into another
```

That's exactly how `tools/check.sh` tests your code.

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `sum-of-two` | reading two `int`s |
| 02 | `celsius-to-fahrenheit` | reading a `double`, `%lf`, `%.1f` |
| 03 | `seconds-to-hms` | integer division and `%` (preview of module 10), `%02d` |
| 04 | `receipt` | aligned output with widths |

## Further reading

- 📖 *C Programming: A Modern Approach* — King, chapter 3 (formatted I/O).
- 🌐 [cppreference — printf](https://en.cppreference.com/w/c/io/fprintf) and [scanf](https://en.cppreference.com/w/c/io/fscanf) — the full list of formats.
- 📖 [Beej's Guide to C — Standard I/O](https://beej.us/guide/bgc/html/split/file-inputoutput.html)
- 📺 [CodeVault — scanf and printf tutorials](https://www.youtube.com/@CodeVault)

**Next:** [Module 10 — Operators and expressions](../10-operators-and-expressions/README.md)
