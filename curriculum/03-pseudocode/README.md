# Module 03 — Pseudocode

> **Goal:** write algorithms in pseudocode — a halfway point between English and real code.
> **Time:** 2 hours. No C yet, but you'll see it coming.

## 1. Why pseudocode?

Plain English is ambiguous. Real C is strict and full of symbols (`;`, `{`, `%d`) that distract you while you are still figuring out the *idea*. **Pseudocode** ("fake code") lets you focus on the logic: it is precise like code but has no compiler and no punctuation rules.

Professionals still use it: on whiteboards, in interviews, in textbooks, and in comments before writing the real thing.

## 2. The pseudocode we use in this course

There is no single official pseudocode. These are *our* conventions; they map almost 1-to-1 to C later.

| Pseudocode | Meaning | Becomes in C |
|------------|---------|--------------|
| `SET x TO 5` | store 5 in the variable `x` | `x = 5;` |
| `INPUT x` | read a value from the user into `x` | `scanf("%d", &x);` |
| `OUTPUT "Hi", x` | show text and values | `printf("Hi %d\n", x);` |
| `IF cond THEN … ELSE … END IF` | decision | `if (cond) { … } else { … }` |
| `WHILE cond DO … END WHILE` | repeat while `cond` is true | `while (cond) { … }` |
| `FOR i FROM 1 TO 10 DO … END FOR` | count from 1 to 10 | `for (i = 1; i <= 10; i++) { … }` |
| `FUNCTION name(a, b) … RETURN r END FUNCTION` | a named, reusable algorithm | `int name(int a, int b) { … return r; }` |
| `x + y`, `x - y`, `x * y`, `x / y`, `x MOD y` | arithmetic (`MOD` = remainder) | `+ - * / %` |
| `=`, `≠`, `<`, `>`, `≤`, `≥` | comparisons | `== != < > <= >=` |
| `AND`, `OR`, `NOT` | combine conditions | `&& \|\| !` |
| `list[i]` | the item at position `i` of a list | `list[i]` |

**Indentation** (spaces at the start of the line) shows what is *inside* an IF/WHILE/FOR. Always indent.

## 3. Examples

### Greeting

```
INPUT name
OUTPUT "Hello, ", name
```

### Is it even?

A number is even if dividing by 2 leaves no remainder. `7 MOD 2` is 1, `8 MOD 2` is 0.

```
INPUT n
IF n MOD 2 = 0 THEN
    OUTPUT "even"
ELSE
    OUTPUT "odd"
END IF
```

### Sum from 1 to n

```
INPUT n
SET total TO 0
FOR i FROM 1 TO n DO
    SET total TO total + i
END FOR
OUTPUT total
```

Read `SET total TO total + i` as *"take the current total, add i, and store the result back in total"*. This is the **accumulator** pattern — you'll use it constantly.

### Biggest card (from module 02)

```
INPUT count                      // how many numbers
INPUT x
SET biggest TO x
FOR i FROM 2 TO count DO
    INPUT x
    IF x > biggest THEN
        SET biggest TO x
    END IF
END FOR
OUTPUT biggest
```

`//` starts a **comment**: a note for humans, ignored by the computer.

### Guess the number (a WHILE loop)

```
SET secret TO 42
SET guess TO 0
WHILE guess ≠ secret DO
    INPUT guess
    IF guess < secret THEN
        OUTPUT "higher"
    ELSE IF guess > secret THEN
        OUTPUT "lower"
    END IF
END WHILE
OUTPUT "correct!"
```

**FOR or WHILE?** Use `FOR` when you know how many times to repeat (10 times, n times, once per item). Use `WHILE` when you repeat *until something happens* (correct guess, end of input).

## 4. Functions

When an algorithm gets long, give a piece of it a name:

```
FUNCTION max(a, b)
    IF a > b THEN
        RETURN a
    ELSE
        RETURN b
    END IF
END FUNCTION

INPUT x, y, z
OUTPUT max(max(x, y), z)
```

`RETURN` gives a result back to whoever *called* the function. Functions let you solve a problem once and reuse the solution.

## 5. Tips

- Write one idea per line.
- Name variables by what they mean: `total`, `biggest`, `count` — not `x1`, `q`.
- Every `IF`, `WHILE`, `FOR`, `FUNCTION` has a matching `END …`.
- Test your pseudocode by **tracing** it (module 05) with real numbers.

## Exercises

Write pseudocode using the conventions above.

1. Read two numbers and output their sum, difference and product.
2. Read a temperature in Celsius and output it in Fahrenheit (`F = C × 9 / 5 + 32`).
3. Read an age. Output `"child"` if under 13, `"teen"` if 13–19, `"adult"` otherwise.
4. Output the multiplication table of a number `n` (n×1 up to n×10).
5. Read numbers until the user types 0, then output how many numbers were typed (not counting the 0).
6. Read 3 numbers and output them from smallest to largest.
7. Write `FUNCTION isLeapYear(year)` that returns TRUE or FALSE. A year is a leap year if it is divisible by 4, **except** years divisible by 100, **except** years divisible by 400 (2000 yes, 1900 no, 2024 yes, 2023 no).
8. **FizzBuzz** — for each number from 1 to 30 output: `"Fizz"` if divisible by 3, `"Buzz"` if divisible by 5, `"FizzBuzz"` if both, otherwise the number.

Answers: [`solutions/03-pseudocode/answers.md`](../../solutions/03-pseudocode/answers.md)

## Further reading

- 🌐 [Pseudocode — Wikipedia](https://en.wikipedia.org/wiki/Pseudocode) — many styles exist; ours is close to the common "structured English" style.
- 🌐 [BBC Bitesize — Designing algorithms with pseudocode](https://www.bbc.co.uk/bitesize/guides/z3bq7ty/revision/1)
- 📺 [CS50x — Lecture 0, pseudocode section](https://cs50.harvard.edu/x/2024/weeks/0/)
- 📖 *Think Like a Programmer* — V. Anton Spraul. Chapter 1: problem-solving strategies.

**Next:** [Module 04 — Flowcharts and control flow](../04-flowcharts-and-control-flow/README.md)
