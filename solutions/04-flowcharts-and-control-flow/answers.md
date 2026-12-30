# Module 04 — Answers

**1.**
```mermaid
flowchart TD
    S([Start]) --> I[/INPUT a, b/]
    I --> D{a > b ?}
    D -- yes --> A[/OUTPUT a/]
    D -- no --> B[/OUTPUT b/]
    A --> E([End])
    B --> E
```
**2.**
```mermaid
flowchart TD
    S([Start]) --> I[/INPUT n/] --> T[SET total TO 0] --> A[SET i TO 1]
    A --> D{i ≤ n ?}
    D -- yes --> U[SET total TO total + i] --> B[SET i TO i + 1] --> D
    D -- no --> O[/OUTPUT total/] --> E([End])
```
**3.**
```mermaid
flowchart TD
    S([Start]) --> G[/INPUT guess/]
    G --> D1{guess = secret ?}
    D1 -- yes --> C[/OUTPUT correct!/] --> E([End])
    D1 -- no --> D2{guess < secret ?}
    D2 -- yes --> H[/OUTPUT higher/] --> G
    D2 -- no --> L[/OUTPUT lower/] --> G
```
**4.** `*` is output 1 + 2 + 3 + 4 = **10** times (plus 4 newlines):
```
*
**
***
****
```
**5.** `n` never changes, so `n > 0` is always true: infinite loop printing 10. Add `SET n TO n - 1` inside the loop.

**6.** (a) false (y is not > 5) (b) true (c) true (d) `7 MOD 3 = 1` is true, `NOT (3 > 7)` is true → **true**.

**7.** `n ≥ 1 AND n ≤ 100 AND n MOD 10 ≠ 0`
