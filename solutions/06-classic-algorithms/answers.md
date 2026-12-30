# Module 06 — Answers

**1.** Searching 23 (positions 1..10): low=1, high=10, mid=5 → 16 < 23 → low=6. mid=8 → 56 > 23 → high=7. mid=6 → 23 ✓. **3 steps.**
Searching 7: mid=5 (16) → high=4; mid=2 (5) → low=3; mid=3 (8) → high=2; low > high → not found. **3 steps** then stop.

**2.** [4,2,7,1] → pass 1: [2,4,1,**7**] → pass 2: [2,1,**4**,7] → pass 3: [**1**,2,4,7].

**3.**
```
FOR i FROM 2 TO n DO
    SET key TO list[i]
    SET j TO i - 1
    WHILE j ≥ 1 AND list[j] > key DO
        SET list[j + 1] TO list[j]     // shift right
        SET j TO j - 1
    END WHILE
    SET list[j + 1] TO key
END FOR
```
**4.**
```
FUNCTION isPrime(n)
    IF n < 2 THEN RETURN FALSE END IF
    SET d TO 2
    WHILE d * d ≤ n DO
        IF n MOD d = 0 THEN RETURN FALSE END IF
        SET d TO d + 1
    END WHILE
    RETURN TRUE
END FUNCTION
```
**5.**
```
SET left TO 1
SET right TO n
WHILE left < right DO
    SWAP list[left] AND list[right]
    SET left TO left + 1
    SET right TO right - 1
END WHILE
```
**6.**
```
SET counts TO a list of 6 zeros
FOR i FROM 1 TO n DO
    SET face TO rolls[i]
    SET counts[face] TO counts[face] + 1
END FOR
FOR face FROM 1 TO 6 DO
    OUTPUT face, ": ", counts[face]
END FOR
```
**7.** About **30** steps.

**8.** (1071, 462) → (462, 147) → (147, 21) → (21, 0) → **21**.
