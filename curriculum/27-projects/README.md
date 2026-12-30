# Module 27 — Projects

> **Goal:** build complete programs on your own. This is where you become a programmer.
> **Time:** as long as you like. Each project is 5–30 hours.

There are no automatic tests here. *You* decide how the program behaves, write your own test inputs, and ask the AI tutor for a code review (`/review` in Claude Code).

## How to run a project

1. **Write a short spec** (`spec.md`): what does it do? What are the commands/inputs? Show 2–3 example sessions.
2. **Design**: which structs? Which functions? Which files (module 20)? Write pseudocode for the tricky parts.
3. **Build the smallest version that works**, then add features one at a time. Compile and test after every small step.
4. **Use git** to save progress: `git add . && git commit -m "add delete command"`.
5. **Review**: compile with `-Wall -Wextra -fsanitize=address,undefined`; run with odd inputs; ask for a review.

Create your project under `projects/<name>/` at the top of the repository.

## Project ideas (easier → harder)

### ⭐ 1. Number guessing game
The computer picks a random number 1–100 (`srand(time(NULL)); rand() % 100 + 1`); the player guesses; the program says higher/lower and counts guesses. **Extend:** difficulty levels, a best-score file (module 19), playing again.

### ⭐ 2. Unit converter
A menu (`switch`, module 11) for length, weight, temperature. **Extend:** read conversions from a file; command-line mode: `./convert 10 km mi`.

### ⭐⭐ 3. Contact book
Add, list, search, delete contacts (name, phone, email) — an array of structs (module 18), saved to and loaded from a text file (module 19). **Extend:** sort by name (`qsort`, module 23); dynamic array (module 17).

### ⭐⭐ 4. Hangman / Wordle-style word game
Words from a file, random choice, string handling (module 15). **Extend:** statistics, letter hints, colours in the terminal (ANSI escape codes like `"\033[32m"`).

### ⭐⭐ 5. Conway's Game of Life
A 2-D grid (module 14) of cells that live or die according to their neighbours. Print each generation; load start patterns from files. Mesmerising.

### ⭐⭐⭐ 6. To-do manager CLI
`./todo add "buy milk"`, `./todo list`, `./todo done 3` — command-line arguments, file storage, structs, dynamic memory. A real tool you can use.

### ⭐⭐⭐ 7. Text statistics tool
Read a book from [Project Gutenberg](https://www.gutenberg.org/), count words with your hash table (module 26), print the 20 most frequent (`qsort`), average word length, longest sentence…

### ⭐⭐⭐ 8. Expression calculator
Read infix expressions like `3 + 4 * (2 - 1)`, convert them to postfix (the *shunting-yard* algorithm) using a stack (module 25), and evaluate them.

### ⭐⭐⭐⭐ 9. Maze solver
Read a maze from a text file (`#` walls, `S` start, `E` end); find a path with recursion (depth-first search) or a queue (breadth-first search, shortest path). Print the maze with the path drawn.

### ⭐⭐⭐⭐ 10. Mini shell
A program that reads commands and runs them (`fork`, `execvp`, `waitpid` — POSIX, Linux/macOS). Your first step into **systems programming**.

## Where to go next

| Direction | Start with |
|-----------|-----------|
| More C practice | [Exercism C track](https://exercism.org/tracks/c) (free mentoring), [Advent of Code](https://adventofcode.com/) |
| Deeper C | *Modern C* — Jens Gustedt (free); *Effective C* (2nd ed.) — Robert Seacord; *Expert C Programming* — Peter van der Linden |
| How computers work | [Nand2Tetris](https://www.nand2tetris.org/); *Computer Systems: A Programmer's Perspective* (CS:APP) |
| Operating systems | [Operating Systems: Three Easy Pieces](https://pages.cs.wisc.edu/~remzi/OSTEP/) (free) |
| Embedded / hardware | Arduino (C/C++), Raspberry Pi Pico C SDK |
| Algorithms | *Algorithms in C* — Sedgewick; [CS50x weeks 6–10](https://cs50.harvard.edu/x/); [LeetCode](https://leetcode.com/) |
| Other languages | Python is easy after C; Rust shows a different approach to memory safety; C++ extends C |

**🏁 Congratulations — you've finished the course.** Update your `PROGRESS.md`, and go build something.
