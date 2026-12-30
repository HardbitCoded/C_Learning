# Module 16 — Pointers

> **Goal:** understand memory addresses and pointers — the idea that makes C powerful (and that scares people for no good reason).
> **Time:** 3–4 hours. Go slowly. Draw pictures.

## 1. Every variable lives at an address

Memory is a huge row of numbered bytes. The number of a byte is its **address**. When you write `int age = 30;`, the compiler reserves 4 bytes somewhere — say at address `1000` — and calls them `age`.

```
address:   996    1000         1004
          ┌──────┬────────────┬──────
memory    │  …   │     30     │  …
          └──────┴────────────┴──────
                  age
```

`&age` means "the address of `age`" (here 1000):

```c
int age = 30;
printf("value: %d, address: %p\n", age, (void *) &age);
// value: 30, address: 0x7ffd5e8c3a4c   (a different number every run)
```

## 2. A pointer is a variable that holds an address

```c
int age = 30;
int *p = &age;      // p is a "pointer to int"; it holds the address of age
```

```
          ┌──────────┐            ┌──────┐
     p    │  1000  ──┼──────────▶ │  30  │  age  (at address 1000)
          └──────────┘            └──────┘
```

- `int *p` — declare `p` as a pointer to an `int`.
- `&age` — address-of: gives the address of `age`.
- `*p` — **dereference**: "the thing `p` points to". Here `*p` *is* `age`.

```c
printf("%d\n", *p);   // 30  (read through the pointer)
*p = 31;              // write through the pointer
printf("%d\n", age);  // 31  — age changed!
```

**Two meanings of `*`, don't mix them up:**
- in a **declaration** (`int *p`) it means "p is a pointer",
- in an **expression** (`*p = 5`) it means "go to where p points".

## 3. Why bother? Functions that change their arguments

Remember module 13: parameters are *copies*. With a pointer, the function gets the *address* of the caller's variable and can change the original:

```c
void swap(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main(void) {
    int x = 1, y = 2;
    swap(&x, &y);           // pass the addresses
    printf("%d %d\n", x, y); // 2 1
}
```

That's exactly why `scanf("%d", &n)` needs `&`: it must write into your `n`.

Pointers also let a function **return more than one value** ("output parameters"):

```c
void min_max(const int a[], int n, int *min, int *max);
```

## 4. Pointers and arrays

An array's name, used in an expression, turns into a pointer to its **first element**:

```c
int a[] = {10, 20, 30};
int *p = a;            // same as &a[0]
printf("%d\n", *p);        // 10
printf("%d\n", *(p + 1));  // 20  — pointer arithmetic
printf("%d\n", p[2]);      // 30  — p[i] means *(p + i)
```

`p + 1` moves forward by **one element** (4 bytes for an `int`), not one byte. That's why a function parameter `int values[]` is really `int *values`, and why the function can't know the length.

Walking an array with a pointer:

```c
for (int *q = a; q < a + 3; q++) {
    printf("%d\n", *q);
}
```

## 5. NULL

`NULL` is a special pointer value meaning "points to nothing". Use it to say "no result" and **always check** before dereferencing a pointer that might be `NULL`:

```c
int *p = NULL;
if (p != NULL) {
    printf("%d\n", *p);
}
```

Dereferencing `NULL` crashes the program (*segmentation fault*).

## 6. Pointer bugs to know about

| Bug | What happens |
|-----|--------------|
| Uninitialised pointer: `int *p; *p = 5;` | writes to a random address — crash or corruption. **Always initialise pointers** (to an address or `NULL`). |
| Dereferencing `NULL` | crash (segmentation fault) |
| Returning the address of a local variable | the variable is gone after the function returns: **dangling pointer** |
| Going past the end of an array | buffer overflow (module 14) |

The checker's AddressSanitizer catches most of these and tells you the line.

## 7. Strings and pointers

A string literal gives a pointer to its first char:

```c
const char *greeting = "hello";   // pointer to read-only text
```

Now you can see why `a == b` doesn't compare strings: it compares two **addresses**.

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `swap` | pointer parameters |
| 02 | `min-max` | output parameters |
| 03 | `pointer-walk` | pointer arithmetic over an array |
| 04 | `my-strcpy` | copying strings with pointers |

Use [Python Tutor (C)](https://pythontutor.com/c.html) on these — it draws the arrows for you.

## Further reading

- 📺 [CS50x — Lecture 4: Memory](https://cs50.harvard.edu/x/2024/weeks/4/) — the best pointer explanation for beginners (includes the *Binky* claymation).
- 📺 [Binky Pointer Fun (Stanford)](http://cslibrary.stanford.edu/)
- 📖 [Pointers and Memory — Nick Parlante (Stanford, free PDF)](http://cslibrary.stanford.edu/)
- 📖 *C Programming: A Modern Approach* — King, chapters 11–12.
- 📖 [Beej's Guide to C — Pointers](https://beej.us/guide/bgc/html/split/pointers.html)
- 📺 [Jacob Sorber — pointers videos](https://www.youtube.com/@JacobSorber)

**Next:** [Module 17 — Dynamic memory](../17-dynamic-memory/README.md)
