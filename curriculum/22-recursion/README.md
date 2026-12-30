# Module 22 — Recursion

> **Goal:** solve problems with functions that call themselves.
> **Time:** 3 hours.

## 1. The idea

A **recursive** function solves a problem by solving a *smaller version of the same problem*, until the problem is so small that the answer is obvious.

Factorial: 5! = 5 × 4 × 3 × 2 × 1. Notice that 5! = 5 × **4!**, and 4! = 4 × **3!**, … and 1! = 1.

```
FUNCTION factorial(n)
    IF n ≤ 1 THEN
        RETURN 1                     // base case
    END IF
    RETURN n × factorial(n - 1)      // recursive case
END FUNCTION
```

```c
long long factorial(int n) {
    if (n <= 1) {
        return 1;                    // base case: stops the recursion
    }
    return n * factorial(n - 1);     // recursive case: a smaller problem
}
```

Every recursive function needs:

1. a **base case** — answered directly, without recursion;
2. a **recursive case** that moves **towards** the base case.

Forget either and the function calls itself forever, until the program crashes with a **stack overflow**.

## 2. What really happens: the call stack

Each call gets its own copy of its local variables, stacked on top of the previous call:

```
factorial(4)
│ waits for factorial(3)
│ │ waits for factorial(2)
│ │ │ waits for factorial(1)
│ │ │ └─ returns 1               ← base case
│ │ └─ returns 2 × 1 = 2
│ └─ returns 3 × 2 = 6
└─ returns 4 × 6 = 24
```

Watch it in [Python Tutor (C)](https://pythontutor.com/c.html) — it's beautiful.

## 3. Thinking recursively ("the leap of faith")

Don't try to follow every call in your head. Instead:

1. **Trust** that the function already works for smaller inputs.
2. Ask: *how do I use the answer for a smaller input to build the answer for this one?*
3. Handle the smallest input directly.

Example — sum of the digits of 472: it's `2` (last digit) + sum of the digits of `47`.

```c
int sum_digits(int n) {
    if (n < 10) return n;                  // one digit
    return n % 10 + sum_digits(n / 10);
}
```

## 4. Recursion on arrays and strings

Is a string a palindrome? Its first and last characters match **and** the middle part is a palindrome:

```c
int is_pal(const char *s, int left, int right) {
    if (left >= right) return 1;                 // 0 or 1 chars: yes
    if (s[left] != s[right]) return 0;
    return is_pal(s, left + 1, right - 1);
}
```

## 5. Recursion vs loops

Anything recursive can be written with a loop, and vice versa. Use recursion when the problem is *naturally* recursive — trees (module 26), divide-and-conquer sorting (merge sort, module 23), exploring mazes, generating combinations. Use loops for simple repetition: they're faster and can't overflow the stack.

⚠️ **Careful with repeated work.** The naive Fibonacci

```c
int fib(int n) { return n < 2 ? n : fib(n - 1) + fib(n - 2); }
```

recomputes the same values again and again: `fib(40)` makes over 300 million calls! Use a loop, or remember the values you already computed (*memoisation*).

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `factorial-and-power` | basic recursion with base cases |
| 02 | `sum-digits-and-reverse-print` | recursion on numbers; printing *after* the recursive call |
| 03 | `towers-of-hanoi` | the classic recursive puzzle |
| 04 | `binary-search-recursive` | divide and conquer |

## Further reading

- 📺 [CS50x — Lecture 3 (recursion, merge sort)](https://cs50.harvard.edu/x/2024/weeks/3/)
- 📖 *Grokking Algorithms* — chapter 3 (recursion) and 4 (divide & conquer).
- 📖 *Think Like a Programmer* — chapter 6 (solving problems with recursion).
- 📺 [Computerphile — Recursion videos](https://www.youtube.com/@Computerphile)

**Next:** [Module 23 — Sorting and searching](../23-sorting-and-searching/README.md)
