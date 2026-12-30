# Module 17 — Dynamic Memory (malloc and free)

> **Goal:** ask for memory while the program runs, use it, and give it back.
> **Time:** 3 hours.

## 1. Stack vs heap

| | **Stack** | **Heap** |
|---|-----------|----------|
| What lives there | local variables, function parameters | memory you request with `malloc` |
| Size decided | when you write the code | while the program runs |
| Freed | automatically when the function returns | **by you**, with `free` |
| Size limit | small (often 8 MB) | large (most of your RAM) |

Use the heap when you don't know the size in advance (the user decides), when data is big, or when data must outlive the function that created it.

## 2. malloc and free

```c
#include <stdlib.h>

int n;
scanf("%d", &n);
int *values = malloc(n * sizeof *values);   // room for n ints
if (values == NULL) {                       // malloc can fail!
    fprintf(stderr, "out of memory\n");
    return 1;
}
for (int i = 0; i < n; i++) {
    values[i] = i * i;                      // use it like an array
}
free(values);                               // give it back
values = NULL;                              // good habit
```

- `malloc(bytes)` returns a pointer to a new block, or `NULL` on failure. The contents are **garbage**.
- `sizeof *values` is the size of one element — this stays correct even if you later change the type.
- `calloc(n, size)` is like `malloc` but sets everything to 0.
- `free(p)` releases the block. Every `malloc` needs exactly **one** `free`.

## 3. realloc: growing a block

```c
int capacity = 4, count = 0;
int *data = malloc(capacity * sizeof *data);
int x;
while (scanf("%d", &x) == 1) {
    if (count == capacity) {
        capacity *= 2;                                   // double it
        int *bigger = realloc(data, capacity * sizeof *data);
        if (bigger == NULL) { free(data); return 1; }
        data = bigger;
    }
    data[count++] = x;
}
```

`realloc` may move the block to a new address (copying the contents) — that's why you must use the pointer it returns. Store it in a temporary first, so you don't lose the old block if it fails. Doubling the capacity keeps this fast.

## 4. The four classic memory bugs

| Bug | Example | Tool that catches it |
|-----|---------|----------------------|
| **Memory leak** — forgetting `free` | `malloc` in a loop, never freed | `-fsanitize=address` (Linux), `valgrind`, `leaks` (macOS) |
| **Use after free** | `free(p); p[0] = 1;` | AddressSanitizer: `heap-use-after-free` |
| **Double free** | `free(p); free(p);` | AddressSanitizer: `attempting double-free` |
| **Heap buffer overflow** | `p = malloc(3 * sizeof(int)); p[3] = 0;` | AddressSanitizer: `heap-buffer-overflow` |

Setting `p = NULL` after `free(p)` turns many of these into an immediate, obvious crash instead of a mystery.

Check for leaks yourself:

```sh
# Linux
valgrind --leak-check=full ./program < input.txt
# macOS
leaks --atExit -- ./program
```

## 5. Who owns the memory?

When a function returns `malloc`ed memory, the **caller** becomes responsible for freeing it. Write it in a comment:

```c
/* Returns a new copy of s. The caller must free() it. */
char *duplicate(const char *s) {
    char *copy = malloc(strlen(s) + 1);     // +1 for '\0'!
    if (copy != NULL) strcpy(copy, s);
    return copy;
}
```

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `dynamic-array` | `malloc` an array of size n, `free` |
| 02 | `growing-array` | `realloc`, reading until EOF |
| 03 | `duplicate-string` | returning heap memory |

The checker uses AddressSanitizer, which catches most memory bugs. On Linux it also reports leaks.

## Further reading

- 📺 [CS50x — Lecture 4: Memory (malloc, valgrind)](https://cs50.harvard.edu/x/2024/weeks/4/)
- 📖 *C Programming: A Modern Approach* — King, chapter 17.
- 📖 [Beej's Guide to C — Manual Memory Allocation](https://beej.us/guide/bgc/html/split/manual-memory-allocation.html)
- 🌐 [Valgrind quick start](https://valgrind.org/docs/manual/quick-start.html)
- 🌐 [AddressSanitizer (Clang docs)](https://clang.llvm.org/docs/AddressSanitizer.html)

**Next:** [Module 18 — Structs](../18-structs/README.md)
