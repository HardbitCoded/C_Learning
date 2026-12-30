# Module 15 — Strings

> **Goal:** work with text: read it, measure it, change it, compare it.
> **Time:** 3 hours.

## 1. A string is an array of char ending in '\0'

C has no special "string" type. A string is just an array of `char`, ended by the **null character** `'\0'` (the number 0), which marks where the text stops.

```c
char name[] = "Ada";
```
```
index:   0     1     2     3
       ┌─────┬─────┬─────┬─────┐
name   │ 'A' │ 'd' │ 'a' │ '\0'│
       └─────┴─────┴─────┴─────┘
```

"Ada" has 3 letters but needs **4** chars of space. Forgetting room for `'\0'` is a classic bug.

```c
printf("%s\n", name);      // %s prints until it finds '\0'
printf("%c\n", name[0]);   // A
```

## 2. Walking through a string

You don't need the length — loop until `'\0'`:

```c
for (int i = 0; s[i] != '\0'; i++) {
    printf("[%c]", s[i]);
}
```

## 3. Reading strings

**A whole line (recommended):**

```c
char line[100];
if (fgets(line, sizeof line, stdin) != NULL) {
    line[strcspn(line, "\n")] = '\0';   // remove the newline fgets keeps
}
```

`fgets` never writes more than `sizeof line` chars — it's **safe**. It keeps the `'\n'` at the end, so we cut it off.

**One word:** `scanf("%99s", word);` reads up to the next space (99 = room left for `'\0'`). Never use `scanf("%s", …)` without a width, and **never use `gets`** (removed from C because it can't be used safely).

## 4. string.h

```c
#include <string.h>
```

| Function | Does | Example |
|----------|------|---------|
| `strlen(s)` | length (not counting `'\0'`) | `strlen("Ada")` → 3 |
| `strcmp(a, b)` | compare: 0 if equal, <0 if a comes first, >0 otherwise | `if (strcmp(a, b) == 0)` |
| `strcpy(dst, src)` | copy src into dst (dst must be big enough!) | |
| `strncpy`, `snprintf` | safer copies with a size limit | `snprintf(dst, sizeof dst, "%s", src);` |
| `strcat(dst, src)` | append | |
| `strchr(s, c)` | find a character | |
| `strstr(s, sub)` | find a substring | |

> ⚠️ You **cannot** compare strings with `==` (that compares addresses — module 16) or copy them with `=`. Use `strcmp` and `strcpy`/`snprintf`.

## 5. ctype.h: classifying characters

```c
#include <ctype.h>
```

| Function | True when |
|----------|-----------|
| `isalpha(c)` | letter |
| `isdigit(c)` | digit `'0'`–`'9'` |
| `isspace(c)` | space, tab, newline |
| `isupper(c)` / `islower(c)` | upper / lower case |
| `toupper(c)` / `tolower(c)` | convert case |

Pass them `(unsigned char) c` to be fully safe with non-ASCII text.

**Digit characters to numbers:** `'7' - '0'` is `7`, because digits are consecutive in ASCII.

## 6. Writing string functions yourself

Implementing `strlen` by hand teaches you how strings really work:

```c
int my_strlen(const char s[]) {
    int n = 0;
    while (s[n] != '\0') {
        n++;
    }
    return n;
}
```

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `string-length` | write your own `strlen` |
| 02 | `reverse-string` | in-place reverse (module 06!) |
| 03 | `palindrome` | two indexes moving inward, `tolower`, skipping non-letters |
| 04 | `vowel-count` | `ctype.h`, counters |
| 05 | `word-count` | a "state" flag: inside or outside a word |
| 06 | `caesar-cipher` | char arithmetic, `%` to wrap around |

## Further reading

- 📖 *C Programming: A Modern Approach* — King, chapter 13 (strings).
- 📖 [Beej's Guide to C — Strings](https://beej.us/guide/bgc/html/split/strings.html)
- 📺 [CS50x — Lecture 2 (strings, ciphers)](https://cs50.harvard.edu/x/2024/weeks/2/) — then try [Caesar](https://cs50.harvard.edu/x/2024/psets/2/caesar/).
- 🌐 [cppreference — string.h](https://en.cppreference.com/w/c/string/byte)

**🎉 Part 2 complete!** You can now write real programs in C.

**Next:** [Module 16 — Pointers](../16-pointers/README.md)
