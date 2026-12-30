# Module 23 — Sorting and Searching

> **Goal:** implement the classic sorting and searching algorithms in C, and know when to use which.
> **Time:** 4 hours.

You wrote these in pseudocode in module 06. Now they become real. Remember: C arrays start at **index 0**, so `FOR i FROM 1 TO n` becomes `for (i = 0; i < n; i++)`.

## 1. Selection sort — O(n²)

```c
void selection_sort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int smallest = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[smallest]) smallest = j;
        }
        int tmp = a[i]; a[i] = a[smallest]; a[smallest] = tmp;
    }
}
```

## 2. Insertion sort — O(n²), but fast on nearly-sorted data

Take each element and slide it left until it's in place (like sorting cards in your hand):

```c
void insertion_sort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];        // shift bigger elements right
            j--;
        }
        a[j + 1] = key;
    }
}
```

## 3. Merge sort — O(n log n)

**Divide and conquer** (module 22):

1. Split the array in two halves.
2. Sort each half (recursively!).
3. **Merge** the two sorted halves into one sorted array.

```
[5 2 4 7 1 3 2 6]
[5 2 4 7]      [1 3 2 6]          split
[5 2] [4 7]    [1 3] [2 6]        split
[2 5] [4 7]    [1 3] [2 6]        sort tiny pieces
[2 4 5 7]      [1 2 3 6]          merge
[1 2 2 3 4 5 6 7]                 merge
```

Merging is the key step: compare the fronts of the two halves, take the smaller, repeat. You'll write it in exercise 02.

## 4. Binary search — O(log n)

```c
int binary_search(const int a[], int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;    // avoids overflow of (low + high)
        if (a[mid] == target) return mid;
        if (a[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}
```

Only on **sorted** arrays! Off-by-one errors in binary search are legendary — test with targets at the start, the end, the middle, and not present.

## 5. The standard library: qsort and bsearch

In real code, use `qsort` from `<stdlib.h>`. You give it a **comparison function**:

```c
int compare_ints(const void *a, const void *b) {
    int x = *(const int *) a;
    int y = *(const int *) b;
    return (x > y) - (x < y);      // negative, 0 or positive
}

qsort(values, n, sizeof values[0], compare_ints);
```

`const void *` is a "pointer to anything". You cast it back to the real type. The same trick sorts structs by any field — exercise 03.

## 6. Which one?

| Algorithm | Average | Worst | Notes |
|-----------|---------|-------|-------|
| Selection | O(n²) | O(n²) | simple; few swaps |
| Insertion | O(n²) | O(n²) | great for small or nearly sorted arrays |
| Merge | O(n log n) | O(n log n) | needs extra memory; *stable* |
| Quicksort | O(n log n) | O(n²) | usually the fastest; what `qsort` is often based on |

A sort is **stable** if equal elements keep their original order.

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `insertion-sort` | in-place sorting |
| 02 | `merge-sort` | recursion + merging, `malloc` for a temporary |
| 03 | `sort-records` | `qsort` with a struct comparison function |
| 04 | `binary-search` | iterative binary search, many queries |

## Further reading

- 🌐 [VisuAlgo — Sorting](https://visualgo.net/en/sorting) — step through each algorithm.
- 📺 [CS50x — Lecture 3: Algorithms](https://cs50.harvard.edu/x/2024/weeks/3/)
- 📺 [AlgoRythmics — sorting dances](https://www.youtube.com/@AlgoRythmics)
- 📖 *Algorithms in C* — Robert Sedgewick (parts 1–4). The classic.
- 📖 *Introduction to Algorithms* ("CLRS") — Cormen et al. The reference; heavy but complete.
- 🌐 [cppreference — qsort](https://en.cppreference.com/w/c/algorithm/qsort)

**Next:** [Module 24 — Linked lists](../24-linked-lists/README.md)
