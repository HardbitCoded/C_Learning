# Module 12 — Loops (while, for, do-while)

> **Goal:** repeat things — the real power of computers.
> **Time:** 3 hours.

## 1. while

```
SET i TO 1                    int i = 1;
WHILE i ≤ 5 DO                while (i <= 5) {
    OUTPUT i                      printf("%d\n", i);
    SET i TO i + 1                i++;
END WHILE                     }
```

The condition is checked **before** each repetition. If it is false from the start, the body never runs.

## 2. for

A `for` loop packs the three parts of a counting loop — **initialise; test; update** — into one line:

```c
for (int i = 1; i <= 5; i++) {
    printf("%d\n", i);
}
```

How it runs:

```mermaid
flowchart TD
    A["int i = 1  (once)"] --> B{"i <= 5 ?"}
    B -- yes --> C["body: printf"] --> D["i++"] --> B
    B -- no --> E[after the loop]
```

Common shapes:

```c
for (int i = 0; i < n; i++)      // n times: 0, 1, …, n-1   ← the most common in C
for (int i = 1; i <= n; i++)     // 1, 2, …, n
for (int i = n; i >= 1; i--)     // counting down
for (int i = 0; i <= 100; i += 5)  // steps of 5
```

**Rule of thumb:** `for` when you know how many times; `while` when you loop until something happens.

## 3. do-while

The body runs **at least once**; the test is at the end. Great for menus and input validation:

```c
int n;
do {
    scanf("%d", &n);
} while (n < 1 || n > 10);     // keep asking until 1..10
```

Note the `;` after `while (…)`.

## 4. break and continue

- `break` — leave the loop immediately.
- `continue` — skip the rest of this repetition, go to the next one.

```c
for (int i = 1; i <= 10; i++) {
    if (i % 2 == 0) continue;   // skip even numbers
    if (i > 7) break;           // stop after 7
    printf("%d ", i);           // 1 3 5 7
}
```

## 5. Reading until the end of input

```c
int x, sum = 0;
while (scanf("%d", &x) == 1) {
    sum += x;
}
printf("%d\n", sum);
```

Or using a **sentinel** (a special value meaning "stop"):

```c
scanf("%d", &x);
while (x != 0) {
    sum += x;
    scanf("%d", &x);
}
```

## 6. Nested loops

```c
for (int row = 1; row <= 3; row++) {
    for (int col = 1; col <= row; col++) {
        printf("*");
    }
    printf("\n");
}
```
```
*
**
***
```

## 7. Loop bugs and how to spot them

| Bug | Symptom | Example |
|-----|---------|---------|
| Infinite loop | Program never ends (press **Ctrl+C**) | forgot `i++` in a while loop |
| Off-by-one | One too many / too few repetitions | `i <= n` vs `i < n` |
| Wrong start | First item missed | `i = 1` when it should be `i = 0` |
| `;` after the loop header | Body runs only once, after the loop | `for (…);` |
| Accumulator reset inside the loop | Sum is just the last number | `int sum = 0;` inside the body |

**Trace** small cases by hand (n = 0, 1, 2) to catch these. Or add a temporary `printf("i=%d\n", i);` inside the loop.

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `countdown` | `for` counting down |
| 02 | `sum-to-n` | accumulator |
| 03 | `multiplication-table` | formatted output in a loop |
| 04 | `fizzbuzz` | loop + `if` chain |
| 05 | `triangle` | nested loops |
| 06 | `stats-until-zero` | sentinel loop: count, sum, min, max |
| 07 | `primes-up-to-n` | nested loops, a flag variable |

## Further reading

- 📖 *C Programming: A Modern Approach* — King, chapter 6 (loops).
- 📺 [CS50x — Lecture 1 (loops, Mario pyramids)](https://cs50.harvard.edu/x/2024/weeks/1/) — then try the [Mario problem](https://cs50.harvard.edu/x/2024/psets/1/mario/less/).
- 🌐 [Exercism — C track](https://exercism.org/tracks/c) — more practice with automatic feedback and free mentoring.
- 📺 [Jacob Sorber — C programming videos](https://www.youtube.com/@JacobSorber)

**Next:** [Module 13 — Functions](../13-functions/README.md)
