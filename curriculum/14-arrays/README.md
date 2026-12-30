# Module 14 — Arrays

> **Goal:** store many values of the same type, and process them with loops.
> **Time:** 3 hours.

## 1. One name, many boxes

```c
int scores[5];                       // 5 ints, side by side in memory
int primes[5] = {2, 3, 5, 7, 11};    // declare and initialise
int zeros[100] = {0};                // all 100 set to 0
```

```
index:    0    1    2    3    4
        ┌────┬────┬────┬────┬────┐
primes  │  2 │  3 │  5 │  7 │ 11 │
        └────┴────┴────┴────┴────┘
```

> ⚠️ **Indexes start at 0.** An array of 5 has indexes `0` to `4`. `primes[5]` does **not** exist.

```c
printf("%d\n", primes[0]);    // 2  (the first)
primes[4] = 13;               // change the last
```

## 2. Arrays and loops: best friends

The standard loop over an array of `n` elements:

```c
for (int i = 0; i < n; i++) {
    printf("%d\n", values[i]);
}
```

`i = 0` and `i < n` (not `<=`) — burn this shape into your memory.

Read `n` values into an array:

```c
int n;
scanf("%d", &n);
int values[1000];               // big enough for the maximum we allow
for (int i = 0; i < n; i++) {
    scanf("%d", &values[i]);
}
```

(For sizes known only while the program runs, module 17 shows `malloc`.)

## 3. ⚠️ Out of bounds

C does **not** check array indexes. `values[10]` on a 10-element array reads or writes memory that belongs to something else: wrong results, crashes, or security holes. This is the most famous kind of C bug (**buffer overflow**).

The checker compiles with `-fsanitize=address`, which catches this and prints `stack-buffer-overflow`. If you see that, look for `<=` that should be `<`.

## 4. Array size

```c
int a[] = {4, 8, 15, 16, 23, 42};
int n = sizeof(a) / sizeof(a[0]);   // total bytes / bytes per element = 6
```

This only works where the array was declared — not inside a function that received it (see below).

## 5. Passing arrays to functions

```c
int sum(const int values[], int n) {   // the array AND its length
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += values[i];
    }
    return total;
}

int main(void) {
    int a[] = {1, 2, 3};
    printf("%d\n", sum(a, 3));   // 6
}
```

- Always pass the **length** too — the function can't find it out.
- Unlike plain variables, the function works on the **original** array, not a copy. So it *can* modify it. Use `const` when it shouldn't.

## 6. Classic array algorithms (you know them from module 06!)

| Algorithm | Pseudocode module | Core idea in C |
|-----------|-------------------|----------------|
| sum / average | 05 | `total += a[i];` |
| max / min | 05 | `if (a[i] > best) best = a[i];` |
| count | 05 | `if (a[i] == x) count++;` |
| linear search | 06 | `if (a[i] == target) return i;` … `return -1;` |
| reverse | 06 | swap `a[left]` and `a[right]`, move inward |
| frequency count | 06 | `counts[a[i]]++;` |

## 7. 2-D arrays

```c
int grid[3][4];              // 3 rows, 4 columns
grid[1][2] = 7;              // row 1, column 2

for (int r = 0; r < 3; r++) {
    for (int c = 0; c < 4; c++) {
        printf("%d ", grid[r][c]);
    }
    printf("\n");
}
```

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `reverse` | reading into an array, looping backwards |
| 02 | `min-max-average` | several passes, a function taking an array |
| 03 | `above-average` | why we need arrays (module 05, exercise 5!) |
| 04 | `linear-search` | search function returning an index |
| 05 | `dice-frequency` | an array of counters |
| 06 | `matrix-transpose` | 2-D arrays |

## Further reading

- 📖 *C Programming: A Modern Approach* — King, chapter 8 (arrays).
- 📖 [Beej's Guide to C — Arrays](https://beej.us/guide/bgc/html/split/arrays.html)
- 📺 [CS50x — Lecture 2: Arrays](https://cs50.harvard.edu/x/2024/weeks/2/)
- 🌐 [Python Tutor (C)](https://pythontutor.com/c.html) — watch an array fill up step by step.

**Next:** [Module 15 — Strings](../15-strings/README.md)
