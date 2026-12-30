# Module 26 — Hash Tables and Binary Search Trees

> **Goal:** two structures that make finding things fast.
> **Time:** 4–5 hours.

## Part A — Hash tables

### 1. The idea

Finding a word in an unsorted list is O(n). What if we could compute *where* a word is stored, straight from the word itself? A **hash function** turns a key (e.g. a string) into a number — the index of a **bucket**:

```
"cat"  → hash → 2      buckets:  0: —
"dog"  → hash → 5                1: —
"cow"  → hash → 2                2: "cat" → "cow"     (collision: same bucket)
                                 3: —
                                 4: —
                                 5: "dog"
```

Two keys can land in the same bucket — a **collision**. The simplest fix is **chaining**: each bucket holds a linked list (module 24!).

With a good hash function and enough buckets, each list is short, so lookup, insertion and deletion are O(1) on average.

### 2. A simple string hash (djb2)

```c
unsigned long hash(const char *s) {
    unsigned long h = 5381;
    for (; *s != '\0'; s++) {
        h = h * 33 + (unsigned char) *s;
    }
    return h;
}

size_t bucket = hash(word) % NUM_BUCKETS;
```

`unsigned` numbers wrap around safely on overflow (signed ones don't — module 10).

### 3. Structure

```c
#define NUM_BUCKETS 1024

typedef struct Entry {
    char *key;
    int count;
    struct Entry *next;
} Entry;

Entry *table[NUM_BUCKETS];    // all NULL at the start
```

Insert/lookup: compute the bucket, walk its list comparing keys with `strcmp`; if not found, `push_front` a new entry.

Uses: dictionaries, caches, counting words, symbol tables in compilers, database indexes, sets.

## Part B — Binary search trees (BST)

### 4. Trees

A **tree** is like a linked list where each node can point to several children. In a **binary** tree, each node has at most two: `left` and `right`.

A **binary search tree** keeps a rule at every node: **everything in the left subtree is smaller, everything in the right subtree is bigger.**

```
            8
          /   \
         3     10
        / \      \
       1   6      14
          / \     /
         4   7   13
```

```c
typedef struct Tree {
    int value;
    struct Tree *left;
    struct Tree *right;
} Tree;
```

### 5. Recursion everywhere (module 22)

Trees are recursive: each child is itself a tree. So the functions are naturally recursive:

```c
Tree *insert(Tree *root, int value) {
    if (root == NULL) {                       // empty spot found: put it here
        Tree *n = malloc(sizeof *n);
        n->value = value;
        n->left = n->right = NULL;
        return n;
    }
    if (value < root->value) root->left = insert(root->left, value);
    else if (value > root->value) root->right = insert(root->right, value);
    return root;                              // duplicates are ignored
}

int contains(const Tree *root, int value) {
    if (root == NULL) return 0;
    if (value == root->value) return 1;
    return value < root->value ? contains(root->left, value)
                               : contains(root->right, value);
}

void print_in_order(const Tree *root) {       // left, me, right → sorted!
    if (root == NULL) return;
    print_in_order(root->left);
    printf("%d ", root->value);
    print_in_order(root->right);
}
```

Search follows one path from the root: O(height). In a balanced tree the height is about log₂ n → O(log n). Insert sorted data, though, and the tree degenerates into a list (O(n)). Self-balancing trees (AVL, red-black) fix that — a good next topic.

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `word-frequency` | a hash table with chaining, `strcmp`, freeing everything |
| 02 | `bst` | insert, search, in-order traversal, height, free |

## Further reading

- 📺 [CS50x — Lecture 5 (hash tables, trees, tries)](https://cs50.harvard.edu/x/2024/weeks/5/) — then the [Speller problem](https://cs50.harvard.edu/x/2024/psets/5/speller/).
- 📖 [Binary Trees — Nick Parlante (Stanford)](http://cslibrary.stanford.edu/)
- 🌐 [VisuAlgo — Hash table](https://visualgo.net/en/hashtable) and [BST](https://visualgo.net/en/bst)
- 📖 *Grokking Algorithms* — chapter 5 (hash tables).
- 🌐 [Hash functions (djb2 and others)](http://www.cse.yorku.ca/~oz/hash.html)

**🎉 Part 4 complete!** You now know the core of computer science's toolbox.

**Next:** [Module 27 — Projects](../27-projects/README.md)
