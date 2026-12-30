# Module 05 — Problem Solving

> **Goal:** a repeatable method to go from a problem to an algorithm, and to check the algorithm *before* writing code.
> **Time:** 2 hours.

## 1. The method (use it for every exercise in this course)

1. **Understand.** Restate the problem in your own words. What is the **input**? What is the **output**? Write 2–3 examples by hand: *"if the input is 12, the output should be …"*.
2. **Explore edge cases.** Zero? Negative? Very big? Empty? Only one item? All items equal?
3. **Decompose.** Split the problem into smaller problems you already know how to solve.
4. **Recognise patterns.** Have you seen something similar? (Counting? Summing? Finding a max? Searching?)
5. **Write pseudocode.**
6. **Trace it** with your examples (see below). Fix it.
7. **Only then write code.** Then test it with the same examples.

When stuck: solve a *simpler version* first (only positive numbers, only 3 items…), then extend.

## 2. Decomposition example

Problem: *"Read a list of exam scores and print the average, the best score, and how many students passed (≥ 50)."*

That's three small problems, each a pattern you know:

| Sub-problem | Pattern |
|-------------|---------|
| average | **sum** them up, divide by the count |
| best score | **maximum** |
| how many passed | **count** the ones meeting a condition |

```
INPUT count
SET total TO 0
SET best TO -1
SET passed TO 0
FOR i FROM 1 TO count DO
    INPUT score
    SET total TO total + score
    IF score > best THEN
        SET best TO score
    END IF
    IF score ≥ 50 THEN
        SET passed TO passed + 1
    END IF
END FOR
OUTPUT total / count, best, passed
```

Edge case: what if `count` is 0? Then `total / count` divides by zero — **crash!** A good solution checks: `IF count = 0 THEN OUTPUT "no scores"`.

## 3. Tracing (dry-running)

**Tracing** means running the algorithm by hand, with pencil and paper, keeping a **trace table**: one column per variable, one row each time something changes.

Algorithm:
```
SET total TO 0
FOR i FROM 1 TO 4 DO
    SET total TO total + i
END FOR
OUTPUT total
```

Trace table:

| step | i | total | output |
|------|---|-------|--------|
| start | – | 0 | |
| loop | 1 | 1 | |
| loop | 2 | 3 | |
| loop | 3 | 6 | |
| loop | 4 | 10 | |
| end | | | 10 |

Tracing is the #1 skill for finding bugs. Later, a **debugger** (module 21) will do the trace table for you on real C programs. Websites like [Python Tutor (C mode)](https://pythontutor.com/c.html) draw it visually.

## 4. Common patterns (your toolbox)

| Pattern | Idea | Skeleton |
|---------|------|----------|
| **Accumulator (sum)** | start at 0, add each item | `SET s TO 0` … `SET s TO s + x` |
| **Counter** | start at 0, add 1 when a condition holds | `IF cond THEN SET c TO c + 1` |
| **Max/Min** | start with the first item, replace when better | `IF x > best THEN SET best TO x` |
| **Search** | look at each item until found | `IF x = target THEN SET found TO TRUE` |
| **Flag** | a TRUE/FALSE variable that remembers "did it happen?" | `SET found TO FALSE` … |
| **Swap** | exchange two variables using a temporary | `SET t TO a; SET a TO b; SET b TO t` |
| **Digit extraction** | last digit is `n MOD 10`; remove it with `n / 10` (whole-number division) | `WHILE n > 0 DO … END WHILE` |

**Why swap needs a temporary:** if you write `SET a TO b` then `SET b TO a`, both end up equal to the old `b` — the old `a` is lost. Trace it to see!

## 5. Integer division and MOD

In this course, `/` between whole numbers is **whole-number (integer) division**, like in C: `7 / 2` is `3` (the remainder is thrown away) and `7 MOD 2` is `1`.

Digit tricks with `n = 472`:
- `n MOD 10` → `2` (last digit)
- `n / 10` → `47` (remove last digit)
- `n / 100` → `4` (first digit of a 3-digit number)

## Exercises

1. **Trace** this algorithm with `n = 5` and write the trace table. What does it compute?
   ```
   INPUT n
   SET result TO 1
   WHILE n > 1 DO
       SET result TO result × n
       SET n TO n - 1
   END WHILE
   OUTPUT result
   ```
2. **Trace** the "biggest card" pseudocode (module 03) with the inputs `5` (count), `3, 8, 2, 8, 6`.
3. **Swap.** Trace the wrong swap (`SET a TO b`, `SET b TO a`) and the right one with `a = 1, b = 2`.
4. **Digits.** Write pseudocode that reads a positive whole number and outputs the sum of its digits (`472` → `13`). Trace it with `472`.
5. **Decompose.** *"Read 10 temperatures. Output the average, the coldest, and how many days were above the average."* Split it into sub-problems. Note: "above the average" needs the average *first* — what does that mean for your algorithm? (Hint: you'll need to remember all 10 values. That's what *arrays* are for — module 14.)
6. **Edge cases.** List the edge cases for: "read a list of numbers and output the smallest".
7. **Reverse a number.** Write pseudocode that turns `1234` into `4321`. Trace it.

Answers: [`solutions/05-problem-solving/answers.md`](../../solutions/05-problem-solving/answers.md)

## Further reading

- 📖 *How to Solve It* — George Pólya. The classic book on problem solving (written for math, perfect for programming).
- 📖 *Think Like a Programmer* — V. Anton Spraul. Chapters 1–2.
- 🌐 [Python Tutor — C visualiser](https://pythontutor.com/c.html) — automatic trace tables for real C code (you'll use it from module 07).
- 📺 [CS50x — Lecture 1](https://cs50.harvard.edu/x/2024/weeks/1/) — from Scratch to C; great bridge to Part 2.

**Next:** [Module 06 — Classic algorithms](../06-classic-algorithms/README.md)
