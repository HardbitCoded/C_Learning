# Module 24 — Linked Lists

> **Goal:** build your first dynamic data structure with structs, pointers and `malloc`.
> **Time:** 4 hours. Draw boxes and arrows for everything!

## 1. Why not just arrays?

Arrays are great, but inserting at the front means shifting every element, and their size is fixed (or needs `realloc`). A **linked list** is a chain of **nodes**; each node holds a value and a pointer to the next node.

```
 head
  │
  ▼
┌────┬───┐    ┌────┬───┐    ┌────┬──────┐
│ 10 │ ●─┼──▶ │ 20 │ ●─┼──▶ │ 30 │ NULL │
└────┴───┘    └────┴───┘    └────┴──────┘
```

```c
typedef struct Node {
    int value;
    struct Node *next;     // pointer to the next node (or NULL at the end)
} Node;
```

(Inside the struct we must write `struct Node`, because the `typedef` name `Node` doesn't exist yet at that point.)

## 2. Creating a node

```c
Node *new_node(int value) {
    Node *n = malloc(sizeof *n);
    if (n == NULL) return NULL;
    n->value = value;
    n->next = NULL;
    return n;
}
```

## 3. Walking the list (traversal)

```c
void print_list(const Node *head) {
    for (const Node *cur = head; cur != NULL; cur = cur->next) {
        printf("%d ", cur->value);
    }
    printf("\n");
}
```

`cur = cur->next` is "follow the arrow". This loop shape is the `for (i = 0; i < n; i++)` of linked lists.

## 4. Inserting at the front — O(1)

```c
Node *push_front(Node *head, int value) {
    Node *n = new_node(value);
    n->next = head;        // new node points to the old first node
    return n;              // new node is the new head
}

head = push_front(head, 5);
```

Draw it: what happens to the arrows, step by step?

## 5. Inserting at the end

Walk to the last node (the one whose `next` is `NULL`) and attach. That's O(n) — unless you also keep a `tail` pointer.

## 6. Removing a node

To remove a node you must change the `next` of the node **before** it — so keep track of the previous node while walking:

```c
Node *remove_value(Node *head, int value) {
    Node *prev = NULL, *cur = head;
    while (cur != NULL && cur->value != value) {
        prev = cur;
        cur = cur->next;
    }
    if (cur == NULL) return head;            // not found
    if (prev == NULL) head = cur->next;      // removing the first node
    else prev->next = cur->next;             // bypass cur
    free(cur);
    return head;
}
```

## 7. Freeing the whole list

```c
void free_list(Node *head) {
    while (head != NULL) {
        Node *next = head->next;   // save it BEFORE freeing!
        free(head);
        head = next;
    }
}
```

Reading `head->next` after `free(head)` would be a use-after-free bug.

## 8. Arrays vs linked lists

| Operation | Array | Linked list |
|-----------|-------|-------------|
| access the i-th element | O(1) | O(n) |
| insert/remove at the front | O(n) | **O(1)** |
| insert/remove in the middle (once found) | O(n) | **O(1)** |
| memory | compact | extra pointer per node |

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `build-and-print` | `push_front`, `push_back`, traversal, `free_list` |
| 02 | `list-operations` | length, sum, find, remove, and reversing a list in place |

## Further reading

- 📺 [CS50x — Lecture 5: Data structures](https://cs50.harvard.edu/x/2024/weeks/5/)
- 📖 [Linked List Basics — Nick Parlante (Stanford, free PDF)](http://cslibrary.stanford.edu/)
- 📖 [Linked List Problems — Nick Parlante (Stanford, free PDF)](http://cslibrary.stanford.edu/) — 18 graded exercises.
- 🌐 [VisuAlgo — Linked list](https://visualgo.net/en/list)

**Next:** [Module 25 — Stacks and queues](../25-stacks-and-queues/README.md)
