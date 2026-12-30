# Module 19 — Files and Command-Line Arguments

> **Goal:** read and write files, and accept arguments like real command-line tools.
> **Time:** 2–3 hours.

## 1. Command-line arguments

```sh
./greet Ada Grace
```

```c
#include <stdio.h>

int main(int argc, char *argv[]) {
    // argc: how many arguments (including the program name)
    // argv: array of strings. argv[0] is the program name.
    for (int i = 1; i < argc; i++) {
        printf("Hello, %s!\n", argv[i]);
    }
    return 0;
}
```
```
Hello, Ada!
Hello, Grace!
```

Arguments are always **strings**. Convert numbers with `atoi(argv[1])` or, better, `strtol` (it reports errors):

```c
#include <stdlib.h>
char *end;
long n = strtol(argv[1], &end, 10);
if (*end != '\0') { /* not a valid number */ }
```

Always check `argc` before using `argv[i]`:

```c
if (argc != 2) {
    fprintf(stderr, "usage: %s <file>\n", argv[0]);
    return 1;
}
```

`fprintf(stderr, …)` writes to **standard error**, the channel for error messages (it isn't mixed into normal output).

## 2. Opening and closing files

```c
FILE *f = fopen("notes.txt", "r");     // "r" read, "w" write (erases!), "a" append
if (f == NULL) {
    perror("notes.txt");               // prints e.g. "notes.txt: No such file or directory"
    return 1;
}
/* … use f … */
fclose(f);
```

**Always check for `NULL`** — the file might not exist or you might not have permission. **Always `fclose`.**

## 3. Reading

The functions you know have file versions:

| Keyboard | File |
|----------|------|
| `scanf(...)` | `fscanf(f, ...)` |
| `fgets(buf, size, stdin)` | `fgets(buf, size, f)` |
| `getchar()` | `fgetc(f)` |

Read a file line by line (the most common pattern):

```c
char line[256];
int number = 1;
while (fgets(line, sizeof line, f) != NULL) {
    printf("%d: %s", number++, line);
}
```

## 4. Writing

```c
FILE *out = fopen("result.txt", "w");
if (out == NULL) { perror("result.txt"); return 1; }
fprintf(out, "total = %d\n", total);
fputs("done\n", out);
fclose(out);
```

`stdin`, `stdout` and `stderr` are just `FILE *`s that are already open: `fprintf(stdout, …)` is the same as `printf(…)`.

## 5. Text vs binary

Everything so far is **text** files. C can also read/write raw bytes with `fread`/`fwrite` (images, saved game data). That's a topic for later; text files cover most needs.

## Exercises

These exercises take **arguments**. The checker passes them for you (see each `tests/N.args`). To run by hand:

```sh
cd curriculum/19-files-and-arguments/exercises/02-line-numbers
cc -std=c11 -Wall -Wextra -o prog main.c && ./prog data/poem.txt
```

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `sum-arguments` | `argc`, `argv`, `strtol` |
| 02 | `line-numbers` | `fopen`, `fgets`, `fclose`, error messages |
| 03 | `grep-lite` | searching lines with `strstr`, combining args and files |

## Further reading

- 📖 *C Programming: A Modern Approach* — King, chapter 22 (input/output).
- 📖 [Beej's Guide to C — File Input/Output](https://beej.us/guide/bgc/html/split/file-inputoutput.html)
- 📺 [CS50x — Lecture 4 (file I/O)](https://cs50.harvard.edu/x/2024/weeks/4/)
- 🌐 [cppreference — fopen](https://en.cppreference.com/w/c/io/fopen)

**Next:** [Module 20 — Multi-file programs](../20-multi-file-programs/README.md)
