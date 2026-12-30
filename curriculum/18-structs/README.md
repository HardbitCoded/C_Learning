# Module 18 — Structs

> **Goal:** group related values into your own types.
> **Time:** 2–3 hours.

## 1. Defining a struct

A student has a name, an age and a grade. Instead of three separate arrays, define a **structure**:

```c
struct student {
    char name[50];
    int age;
    double grade;
};
```

This creates a new type, `struct student`. Each value of it has three **members** (also called *fields*).

```c
struct student s = {"Ada", 20, 18.5};
printf("%s is %d\n", s.name, s.age);   // . accesses a member
s.grade = 19.0;
```

## 2. typedef: a shorter name

```c
typedef struct {
    double x;
    double y;
} Point;

Point p = {3.0, 4.0};
Point origin = {0};          // all members 0
```

Now `Point` is a type like `int`.

## 3. Structs and functions

Structs are **copied** when passed by value (like `int`s), and can be returned:

```c
double distance(Point a, Point b) {
    double dx = a.x - b.x, dy = a.y - b.y;
    return sqrt(dx * dx + dy * dy);
}

Point midpoint(Point a, Point b) {
    Point m = {(a.x + b.x) / 2, (a.y + b.y) / 2};
    return m;
}
```

To **modify** a struct in a function — or to avoid copying a big one — pass a pointer. Use `->` to reach members through a pointer:

```c
void move(Point *p, double dx, double dy) {
    p->x += dx;      // same as (*p).x += dx
    p->y += dy;
}

move(&p, 1.0, -2.0);
```

Rule: **`.` for a struct, `->` for a pointer to a struct.**

## 4. Arrays of structs

```c
Student class[30];
int n = 0;
while (n < 30 && scanf("%49s %d %lf", class[n].name, &class[n].age, &class[n].grade) == 3) {
    n++;
}
```

(No `&` before `class[n].name` — it's an array, which already acts as an address.)

## 5. Structs inside structs

```c
typedef struct { int day, month, year; } Date;
typedef struct {
    char title[100];
    Date due;
    int done;        // 0 or 1
} Task;

Task t = {"Learn structs", {31, 12, 2025}, 0};
printf("%d/%d\n", t.due.day, t.due.month);
```

## 6. Enums: named constants

```c
typedef enum { RED, GREEN, BLUE } Color;   // RED=0, GREEN=1, BLUE=2
Color c = GREEN;
if (c == GREEN) { … }
```

Perfect for "kinds" of things, often combined with `switch`.

## Exercises

| # | Exercise | Practises |
|---|----------|-----------|
| 01 | `points` | `typedef struct`, functions taking and returning structs |
| 02 | `student-records` | arrays of structs, finding the best |
| 03 | `bank-account` | pointers to structs, `->`, rules (no overdraft) |

## Further reading

- 📖 *C Programming: A Modern Approach* — King, chapter 16.
- 📖 [Beej's Guide to C — Structs](https://beej.us/guide/bgc/html/split/structs.html)
- 📺 [CS50x — Lecture 5: Data structures (structs)](https://cs50.harvard.edu/x/2024/weeks/5/)

**Next:** [Module 19 — Files and command-line arguments](../19-files-and-arguments/README.md)
