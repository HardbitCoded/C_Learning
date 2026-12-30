# Module 25 — Stacks and Queues

> **Goal:** two simple but extremely useful data structures, and how to hide their details behind functions.
> **Time:** 3 hours.

## 1. Stack — Last In, First Out (LIFO)

Like a stack of plates: you put plates on top (**push**) and take from the top (**pop**).

```
push 1, push 2, push 3        pop → 3        pop → 2
   ┌───┐                         
   │ 3 │ ← top                   ┌───┐         
   │ 2 │                         │ 2 │ ← top    ┌───┐
   │ 1 │                         │ 1 │          │ 1 │ ← top
   └───┘                         └───┘          └───┘
```

Uses: undo in editors, the browser's back button, the function call stack (module 22!), checking brackets, evaluating expressions.

An array-based stack:

```c
#define STACK_MAX 100

typedef struct {
    int items[STACK_MAX];
    int top;                 // number of items (index of the next free slot)
} Stack;

void stack_init(Stack *s)            { s->top = 0; }
int  stack_is_empty(const Stack *s)  { return s->top == 0; }
int  stack_push(Stack *s, int v) {
    if (s->top == STACK_MAX) return 0;       // full: overflow
    s->items[s->top++] = v;
    return 1;
}
int  stack_pop(Stack *s, int *out) {
    if (s->top == 0) return 0;               // empty: underflow
    *out = s->items[--s->top];
    return 1;
}
```

## 2. Queue — First In, First Out (FIFO)

Like a line at a shop: join at the back (**enqueue**), leave from the front (**dequeue**).

Uses: printer jobs, messages between programs, breadth-first search, simulations.

A **circular buffer** avoids shifting elements: `head` and `tail` indexes wrap around with `%`:

```c
#define QUEUE_MAX 100

typedef struct {
    int items[QUEUE_MAX];
    int head;     // index of the front item
    int count;    // how many items
} Queue;

int enqueue(Queue *q, int v) {
    if (q->count == QUEUE_MAX) return 0;
    q->items[(q->head + q->count) % QUEUE_MAX] = v;
    q->count++;
    return 1;
}

int dequeue(Queue *q, int *out) {
    if (q->count == 0) return 0;
    *out = q->items[q->head];
    q->head = (q->head + 1) % QUEUE_MAX;
    q->count--;
    return 1;
}
```

## 3. Abstract data types

Notice that code *using* a stack only calls `push`, `pop`, `is_empty`. It doesn't care whether it's an array or a linked list inside. That's an **abstract data type (ADT)**: a set of operations, with the implementation hidden (in its own `.c` file — module 20). You can swap the implementation without changing the users.

## 4. Classic application: balanced brackets

Is `{[()()]}` balanced? Is `([)]`? Algorithm:

```
FOR each character c DO
    IF c is an opening bracket THEN PUSH c
    ELSE IF c is a closing bracket THEN
        IF stack is empty OR POP does not match c THEN RETURN "not balanced"
END FOR
RETURN "balanced" if the stack is empty, else "not balanced"
```

## 5. Classic application: postfix (RPN) calculator

In **Reverse Polish Notation**, operators come after their operands: `3 4 +` means 3 + 4, and `5 1 2 + 4 * + 3 -` means 5 + (1 + 2) × 4 − 3 = 14. No parentheses needed! Evaluate it with a stack: numbers are pushed; an operator pops two numbers and pushes the result.

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `balanced-brackets` | a stack of chars |
| 02 | `rpn-calculator` | a stack of numbers, parsing tokens |
| 03 | `ticket-queue` | a circular-buffer queue |

## Further reading

- 📺 [CS50x — Lecture 5 (stacks and queues)](https://cs50.harvard.edu/x/2024/weeks/5/)
- 🌐 [VisuAlgo — Stack, Queue](https://visualgo.net/en/list)
- 🌐 [Reverse Polish notation — Wikipedia](https://en.wikipedia.org/wiki/Reverse_Polish_notation)
- 📖 *C Interfaces and Implementations* — David Hanson. How professionals build ADTs in C (advanced).

**Next:** [Module 26 — Hash tables and trees](../26-hash-tables-and-trees/README.md)
