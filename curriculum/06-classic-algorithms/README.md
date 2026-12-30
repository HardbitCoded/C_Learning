# Module 06 — Classic Algorithms (in pseudocode)

> **Goal:** know the famous beginner algorithms and get a feeling for *how fast* an algorithm is.
> **Time:** 2–3 hours. This is the last module before C!

In this module a **list** is a row of numbered boxes: `list[1]`, `list[2]`, …, `list[n]`. (In C, numbering starts at 0 — we'll get to that.)

## 1. Linear search

*Is `target` in the list? At which position?*

```
FUNCTION linearSearch(list, n, target)
    FOR i FROM 1 TO n DO
        IF list[i] = target THEN
            RETURN i            // found: stop immediately
        END IF
    END FOR
    RETURN -1                   // not found
END FUNCTION
```

Worst case: look at all `n` items.

## 2. Binary search

Only works if the list is **sorted**. Look at the middle; throw away the half that can't contain the target.

```
FUNCTION binarySearch(list, n, target)
    SET low TO 1
    SET high TO n
    WHILE low ≤ high DO
        SET mid TO (low + high) / 2
        IF list[mid] = target THEN
            RETURN mid
        ELSE IF list[mid] < target THEN
            SET low TO mid + 1       // target is in the right half
        ELSE
            SET high TO mid - 1      // target is in the left half
        END IF
    END WHILE
    RETURN -1
END FUNCTION
```

Worst case for 1,000,000 items: about **20** steps (vs 1,000,000 for linear search).

## 3. Sorting: selection sort

*Put the list in increasing order.* Idea: find the smallest item, swap it to the front; then find the smallest of the rest, swap it to position 2; and so on.

```
FOR i FROM 1 TO n - 1 DO
    SET smallest TO i
    FOR j FROM i + 1 TO n DO
        IF list[j] < list[smallest] THEN
            SET smallest TO j
        END IF
    END FOR
    SWAP list[i] AND list[smallest]
END FOR
```

Trace with `[5, 3, 8, 1]`:

| i | smallest found | after swap |
|---|----------------|------------|
| 1 | 1 (position 4) | [**1**, 3, 8, 5] |
| 2 | 3 (position 2) | [1, **3**, 8, 5] |
| 3 | 5 (position 4) | [1, 3, **5**, 8] |

## 4. Sorting: bubble sort

Idea: walk along the list, swapping neighbours that are in the wrong order. After one walk, the biggest item has "bubbled" to the end. Repeat.

```
FOR pass FROM 1 TO n - 1 DO
    FOR i FROM 1 TO n - pass DO
        IF list[i] > list[i + 1] THEN
            SWAP list[i] AND list[i + 1]
        END IF
    END FOR
END FOR
```

## 5. How fast? (Big-O, gently)

We measure speed by counting steps as the input size `n` grows:

| Algorithm | Steps (worst case) | Name | n = 1,000 | n = 1,000,000 |
|-----------|-------------------|------|-----------|---------------|
| Binary search | log₂ n | O(log n) | ~10 | ~20 |
| Linear search | n | O(n) | 1,000 | 1,000,000 |
| Selection / bubble sort | n × n | O(n²) | 1,000,000 | 1,000,000,000,000 |
| Merge sort (module 23) | n × log₂ n | O(n log n) | ~10,000 | ~20,000,000 |

You don't need the maths now. Just remember: **an O(n²) algorithm on a big input can take hours where an O(n log n) one takes a second.**

## 6. Other classics worth knowing

- **Greatest common divisor (Euclid, ~300 BC):**
  ```
  FUNCTION gcd(a, b)
      WHILE b ≠ 0 DO
          SET r TO a MOD b
          SET a TO b
          SET b TO r
      END WHILE
      RETURN a
  END FUNCTION
  ```
  `gcd(48, 18)`: (48,18) → (18,12) → (12,6) → (6,0) → **6**.
- **Prime test:** `n` is prime if `n > 1` and no number from 2 up to √n divides it.
- **Reverse a list:** swap the first and last, then the second and second-to-last, … until you meet in the middle.

## Exercises

1. Trace binary search on `[2, 5, 8, 12, 16, 23, 38, 56, 72, 91]` looking for `23`. Then for `7`. How many steps each?
2. Trace bubble sort on `[4, 2, 7, 1]`. Write the list after each pass.
3. Write pseudocode for **insertion sort**: take items one at a time and insert each into its correct place among the items already sorted (like sorting playing cards in your hand).
4. Write `FUNCTION isPrime(n)`.
5. Write pseudocode to **reverse a list** in place.
6. Write pseudocode that counts how many times each value 1–6 appears in a list of dice rolls. (Hint: use a second list of 6 counters.)
7. You have a sorted list of 1 billion names. Roughly how many steps does binary search need? (Hint: 2³⁰ ≈ 1 billion.)
8. Trace Euclid's algorithm for `gcd(1071, 462)`.

Answers: [`solutions/06-classic-algorithms/answers.md`](../../solutions/06-classic-algorithms/answers.md)

## Further reading

- 🌐 [VisuAlgo](https://visualgo.net/en/sorting) — animations of sorting and searching. Watch bubble, selection and insertion sort.
- 📺 [CS50x — Lecture 3: Algorithms](https://cs50.harvard.edu/x/2024/weeks/3/) — searching, sorting, Big-O.
- 📺 [Sorting algorithms as folk dances (AlgoRythmics)](https://www.youtube.com/@AlgoRythmics) — memorable!
- 📖 *Grokking Algorithms* — chapters 1–2 (binary search, selection sort, Big-O).
- 🌐 [Khan Academy — Algorithms](https://www.khanacademy.org/computing/computer-science/algorithms)

**🎉 Part 1 complete!** You can now think like a programmer. Time to talk to the computer in its own language.

**Next:** [Module 07 — Hello, C](../07-hello-c/README.md)
