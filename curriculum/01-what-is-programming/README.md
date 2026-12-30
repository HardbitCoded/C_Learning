# Module 01 — What is Programming?

> **Goal:** understand what a computer, a program and a programming language are, and why we are learning C.
> **Time:** 1 hour. No code yet.

## 1. A computer is a very fast, very obedient, very literal machine

A computer can do only a few simple things:

- **store** numbers in memory,
- **do arithmetic** on them (add, subtract, compare…),
- **move** them around,
- **decide** what to do next based on a comparison.

It does these billions of times per second. Everything else — games, music, websites — is built from these simple steps.

The catch: a computer has **no common sense**. It does *exactly* what it is told, nothing more, nothing less. If you tell a person *"buy milk, and if they have eggs, get six"*, they come back with milk and six eggs. A computer might come back with six milks. 🥛🥛🥛🥛🥛🥛

## 2. A program is a list of instructions

A **program** is a precise list of instructions that tells the computer what to do, step by step. **Programming** is the art of writing those instructions so that they are:

- **correct** — they do what we want, in *every* situation,
- **clear** — other people (and you, next month) can understand them,
- **efficient** — they don't waste time or memory.

## 3. Programming languages

The computer's own language — **machine code** — is just numbers like `10110000 01100001`. Nobody wants to write that. So we invented **programming languages**: languages people can read, with strict rules so that they can be translated into machine code with no ambiguity.

```
You write (C):          printf("Hello\n");
                               │
                        compiler (translator)
                               ▼
Computer runs:          01001000 10001101 00111101 ...
```

There are two big ways of translating:

| | Compiled (C, C++, Rust, Go) | Interpreted (Python, JavaScript) |
|---|---|---|
| How | A **compiler** translates the whole program once, before it runs | An **interpreter** reads and runs the program line by line |
| Result | A standalone, fast program | Needs the interpreter installed to run |
| Errors | Many found before running | Found while running |

## 4. Why C?

C was created in 1972 by Dennis Ritchie at Bell Labs to write the Unix operating system. More than 50 years later it is still everywhere:

- operating systems (Linux, Windows and macOS kernels),
- embedded devices (washing machines, cars, routers, Arduino),
- the engines behind other languages (Python itself is written in C!),
- databases, games, networking.

Learning C teaches you **how computers really work**: memory, addresses, bytes. Languages learned after C feel easy. C is small (few keywords) but demands precision — which makes you a careful programmer.

C will not hold your hand: if you make a memory mistake, it may crash or silently do something weird. That's why this course starts with *thinking* (algorithms and pseudocode) before *typing*.

## 5. The programming cycle

Every program, from "hello world" to an operating system, is made with the same loop:

```mermaid
flowchart LR
    A[Understand the problem] --> B[Design a solution<br/>algorithm / pseudocode]
    B --> C[Write the code]
    C --> D[Compile]
    D -->|errors| C
    D --> E[Run and test]
    E -->|wrong result| B
    E -->|works| F[Done ✓]
```

Beginners usually skip the first two boxes and jump straight to typing. Professionals spend most of their time in them. Modules 02–06 train exactly those boxes.

## 6. Key words

| Word | Meaning |
|------|---------|
| **Program** | A list of instructions for a computer |
| **Code / source code** | The text of a program, written in a programming language |
| **Compiler** | A program that translates source code into machine code |
| **Bug** | A mistake in a program |
| **Debugging** | Finding and fixing bugs |
| **Input** | Data that goes into a program (keyboard, file…) |
| **Output** | Data that comes out (screen, file…) |

## Exercises

Write your answers in a text file (e.g. `playground/01-answers.md`) or on paper.

1. **Be the computer.** Ask someone to give you instructions to draw a house. Follow them *exactly literally* (if they say "draw a square", don't decide its size or position — ask!). What was ambiguous?
2. List 5 devices in your home that probably contain a program.
3. In your own words, what is the difference between a compiler and an interpreter?
4. The instruction *"Wash, rinse, repeat"* on a shampoo bottle has a famous bug. What is it?
5. Rewrite *"buy milk, and if they have eggs, get six"* so that even a computer would buy one milk and six eggs.

Answers: [`solutions/01-what-is-programming/answers.md`](../../solutions/01-what-is-programming/answers.md)

## Further reading

- 📺 [CS50x — Lecture 0](https://cs50.harvard.edu/x/2024/weeks/0/) — binary, algorithms, and the famous phone-book example.
- 📺 [Crash Course Computer Science (playlist)](https://www.youtube.com/playlist?list=PL8dPuuaLjXtNlUrzyH5r6jN9ulIgZBpdo) — how computers work, from transistors up. Episodes 1–12 are perfect background.
- 📖 *Code: The Hidden Language of Computer Hardware and Software* — Charles Petzold. A beautiful book about how computers work, no experience needed.
- 🌐 [History of C (Dennis Ritchie)](https://www.bell-labs.com/usr/dmr/www/chist.html)

**Next:** [Module 02 — Algorithms](../02-algorithms/README.md)
