# Module 04 — Flowcharts and Control Flow

> **Goal:** draw algorithms as pictures, and understand *control flow*: the path a program takes through its steps.
> **Time:** 1–2 hours.

## 1. What is control flow?

A program normally runs top to bottom, one step after another. **Control flow** structures change that path:

- a **decision** makes the program take one path *or* another,
- a **loop** makes the program go *back* and repeat.

A **flowchart** draws this path, so you can *see* it.

## 2. Flowchart symbols

| Shape | Meaning |
|-------|---------|
| Rounded box `([ ])` | Start / End |
| Rectangle `[ ]` | A step (calculation, assignment) |
| Parallelogram `[/ /]` | Input or output |
| Diamond `{ }` | A decision (yes/no question) |
| Arrow | Where to go next |

(The diagrams below are written in *Mermaid*, which GitHub draws as pictures automatically.)

## 3. Sequence

```mermaid
flowchart TD
    S([Start]) --> I[/INPUT celsius/]
    I --> C[SET f TO celsius × 9 / 5 + 32]
    C --> O[/OUTPUT f/]
    O --> E([End])
```

## 4. Selection (IF / ELSE)

```mermaid
flowchart TD
    S([Start]) --> I[/INPUT n/]
    I --> D{n MOD 2 = 0 ?}
    D -- yes --> A[/OUTPUT even/]
    D -- no --> B[/OUTPUT odd/]
    A --> E([End])
    B --> E
```

Both paths meet again afterwards. That's what `END IF` means.

**Chained decisions** (ELSE IF): check conditions in order; the first true one wins.

```mermaid
flowchart TD
    I[/INPUT age/] --> D1{age < 13 ?}
    D1 -- yes --> C[/child/]
    D1 -- no --> D2{age < 20 ?}
    D2 -- yes --> T[/teen/]
    D2 -- no --> A[/adult/]
```

## 5. Iteration (loops)

A loop is an arrow that goes **back up**.

```mermaid
flowchart TD
    S([Start]) --> A[SET i TO 1]
    A --> D{i ≤ 5 ?}
    D -- yes --> O[/OUTPUT i/]
    O --> B[SET i TO i + 1]
    B --> D
    D -- no --> E([End])
```

This outputs 1 2 3 4 5. The variable `i` is the **loop counter**. Three things make a counting loop work:

1. **initialise** the counter (`SET i TO 1`),
2. **test** it (`i ≤ 5 ?`),
3. **update** it (`SET i TO i + 1`).

Forget the update and the loop never ends — an **infinite loop**, one of the most common bugs. In C, a `for` loop puts all three on one line so you can't forget: `for (i = 1; i <= 5; i++)`.

## 6. Nesting

Structures can go inside each other: a decision inside a loop (FizzBuzz), or a loop inside a loop (a multiplication grid):

```
FOR row FROM 1 TO 3 DO
    FOR col FROM 1 TO 3 DO
        OUTPUT row × col, " "
    END FOR
    OUTPUT newline
END FOR
```
```
1 2 3
2 4 6
3 6 9
```

The inner loop runs completely for *each* step of the outer loop: 3 × 3 = 9 outputs.

## 7. Boolean logic

Conditions are either **true** or **false** (called *boolean* values, after George Boole). Combine them with:

| A | B | A AND B | A OR B | NOT A |
|---|---|---------|--------|-------|
| false | false | false | false | true |
| false | true | false | true | true |
| true | false | false | true | false |
| true | true | true | true | false |

Example: a teen is `age ≥ 13 AND age ≤ 19`. A weekend day is `day = "Sat" OR day = "Sun"`.

## Exercises

Draw the flowcharts on paper, or write them in Mermaid in a `.md` file (paste into [mermaid.live](https://mermaid.live) to see them).

1. Draw the flowchart for: read two numbers, output the larger one.
2. Draw the flowchart for the "sum from 1 to n" pseudocode in module 03.
3. Draw the flowchart for "guess the number".
4. How many times is `OUTPUT` executed in this pseudocode? What is printed?
   ```
   FOR i FROM 1 TO 4 DO
       FOR j FROM 1 TO i DO
           OUTPUT "*"
       END FOR
       OUTPUT newline
   END FOR
   ```
5. This loop is supposed to count down from 10 to 1. Find the bug:
   ```
   SET n TO 10
   WHILE n > 0 DO
       OUTPUT n
   END WHILE
   ```
6. Evaluate, with `x = 7` and `y = 3`: (a) `x > 5 AND y > 5` (b) `x > 5 OR y > 5` (c) `NOT (x = y)` (d) `x MOD y = 1 AND NOT (y > x)`.
7. Write a condition that is true when a number `n` is between 1 and 100 (inclusive) and is **not** a multiple of 10.

Answers: [`solutions/04-flowcharts-and-control-flow/answers.md`](../../solutions/04-flowcharts-and-control-flow/answers.md)

## Further reading

- 🌐 [Flowchart — Wikipedia](https://en.wikipedia.org/wiki/Flowchart)
- 🌐 [Mermaid flowchart syntax](https://mermaid.js.org/syntax/flowchart.html) and the live editor [mermaid.live](https://mermaid.live)
- 🎮 [Scratch](https://scratch.mit.edu/) — build loops and decisions with blocks and watch them run.
- 📺 [Crash Course Computer Science #9 — Intro to Algorithms (and #11 Early Programming)](https://www.youtube.com/playlist?list=PL8dPuuaLjXtNlUrzyH5r6jN9ulIgZBpdo)

**Next:** [Module 05 — Problem solving](../05-problem-solving/README.md)
