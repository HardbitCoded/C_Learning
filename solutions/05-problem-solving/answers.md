# Module 05 — Answers

**1.** It computes the **factorial** 5! = 5 × 4 × 3 × 2 × 1 = 120.

| n | result |
|---|--------|
| 5 | 1 |
| 4 | 5 |
| 3 | 20 |
| 2 | 60 |
| 1 | 120 |

Output: 120.

**2.** count = 5. x = 3 → biggest = 3. i=2: x=8 → biggest = 8. i=3: x=2 → no change. i=4: x=8 → 8 > 8 is false, no change. i=5: x=6 → no change. Output **8**.

**3.** Wrong: `a = 1, b = 2` → `SET a TO b` → a = 2 → `SET b TO a` → b = 2. Both are 2! Right: t = 1, a = 2, b = 1. ✓

**4.**
```
INPUT n
SET sum TO 0
WHILE n > 0 DO
    SET sum TO sum + n MOD 10
    SET n TO n / 10
END WHILE
OUTPUT sum
```
Trace: (n=472, sum=0) → (47, 2) → (4, 9) → (0, 13). Output 13.

**5.** Sub-problems: read and store 10 values; sum → average; minimum; count values > average. The count needs the average, which needs *all* values first, so you must go through the values **twice** — the first time to compute the average, the second to count. That means storing them (an array).

**6.** Empty list (no smallest — say so); one item; all items equal; negative numbers (don't start "smallest" at 0!); very large numbers; the smallest appearing several times.

**7.**
```
INPUT n
SET reversed TO 0
WHILE n > 0 DO
    SET reversed TO reversed * 10 + n MOD 10
    SET n TO n / 10
END WHILE
OUTPUT reversed
```
Trace: (1234, 0) → (123, 4) → (12, 43) → (1, 432) → (0, 4321).
