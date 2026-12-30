# Module 03 — Answers

Other correct answers exist! What matters is that yours works when traced.

**1.**
```
INPUT a, b
OUTPUT a + b
OUTPUT a - b
OUTPUT a * b
```
**2.**
```
INPUT c
SET f TO c * 9 / 5 + 32
OUTPUT f
```
**3.**
```
INPUT age
IF age < 13 THEN
    OUTPUT "child"
ELSE IF age ≤ 19 THEN
    OUTPUT "teen"
ELSE
    OUTPUT "adult"
END IF
```
**4.**
```
INPUT n
FOR i FROM 1 TO 10 DO
    OUTPUT n, " x ", i, " = ", n * i
END FOR
```
**5.**
```
SET count TO 0
INPUT x
WHILE x ≠ 0 DO
    SET count TO count + 1
    INPUT x
END WHILE
OUTPUT count
```
**6.** (one approach: swap until ordered)
```
INPUT a, b, c
IF a > b THEN SWAP a AND b END IF
IF b > c THEN SWAP b AND c END IF
IF a > b THEN SWAP a AND b END IF
OUTPUT a, b, c
```
**7.**
```
FUNCTION isLeapYear(year)
    IF year MOD 400 = 0 THEN
        RETURN TRUE
    ELSE IF year MOD 100 = 0 THEN
        RETURN FALSE
    ELSE IF year MOD 4 = 0 THEN
        RETURN TRUE
    ELSE
        RETURN FALSE
    END IF
END FUNCTION
```
Or in one line: `RETURN (year MOD 4 = 0 AND year MOD 100 ≠ 0) OR year MOD 400 = 0`.

**8.** The order of the checks matters: test "both" first.
```
FOR i FROM 1 TO 30 DO
    IF i MOD 15 = 0 THEN
        OUTPUT "FizzBuzz"
    ELSE IF i MOD 3 = 0 THEN
        OUTPUT "Fizz"
    ELSE IF i MOD 5 = 0 THEN
        OUTPUT "Buzz"
    ELSE
        OUTPUT i
    END IF
END FOR
```
