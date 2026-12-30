# Module 00 — Getting Started

> **Goal:** have a working setup, know how to move around in a terminal, and know how this course works.
> **Time:** 1–2 hours.

## 1. How this course works

The course is a ladder. Each module builds on the one before it, so **do them in order**.

| Part | Modules | What you learn |
|------|---------|----------------|
| 0 — Getting ready | 00 | Tools, terminal, how to use the AI tutor |
| 1 — Thinking like a programmer | 01–06 | Algorithms, pseudocode, flowcharts, problem solving. **No C yet!** |
| 2 — C fundamentals | 07–15 | Your first programs: variables, input/output, decisions, loops, functions, arrays, strings |
| 3 — Going deeper | 16–21 | Pointers, memory, structs, files, multi-file programs, debugging |
| 4 — Data structures & algorithms | 22–26 | Recursion, sorting, searching, linked lists, stacks, queues, hash tables, trees |
| 5 — Projects | 27 | Build something real on your own |

Every module has:

- `README.md` — the explanation. Read it slowly. Type the examples yourself; don't copy-paste.
- `exercises/` — practice. In Part 1 the exercises are on paper (or in a text file). From Part 2 on, each exercise is a folder with a `main.c` to complete and automatic tests.
- **Further reading** — links to videos, books and websites if you want another explanation.

Reference solutions are in the top-level `solutions/` folder. **Try hard before looking.** Struggling is where the learning happens. If you are stuck, ask the AI tutor for a *hint* instead (see section 5).

## 2. Install a C compiler

A **compiler** is a program that translates the C you write into instructions the computer can run. You need one.

| Your computer | What to do |
|---------------|------------|
| **macOS** | Open *Terminal* and run `xcode-select --install`. Click *Install*. |
| **Linux (Ubuntu/Debian)** | `sudo apt update && sudo apt install build-essential gdb` |
| **Linux (Fedora)** | `sudo dnf install gcc make gdb` |
| **Windows** | Install **WSL** (Windows Subsystem for Linux): open PowerShell as administrator, run `wsl --install`, restart, open *Ubuntu* from the Start menu, then follow the Ubuntu line above. |
| **Nothing to install / Chromebook / borrowed computer** | Open this repository in **GitHub Codespaces** (green *Code* button → *Codespaces* → *Create codespace*). Everything is already set up. |

Check that it worked:

```sh
cc --version
```

You should see a version message (from `clang` or `gcc`). If you see `command not found`, the install did not finish.

## 3. Terminal survival guide

The **terminal** (also called *shell* or *command line*) is a window where you type commands instead of clicking. Programmers use it all the time. You only need a few commands:

| Command | Meaning | Example |
|---------|---------|---------|
| `pwd` | **p**rint **w**orking **d**irectory: where am I? | `pwd` |
| `ls` | **l**i**s**t files in this folder | `ls` |
| `cd <folder>` | **c**hange **d**irectory: go into a folder | `cd curriculum` |
| `cd ..` | go up one folder | `cd ..` |
| `mkdir <name>` | make a new folder | `mkdir test` |
| `cat <file>` | show a file's contents | `cat README.md` |
| ↑ (up arrow) | repeat a previous command | |
| Tab | auto-complete a file or folder name | type `cd curr` then Tab |
| Ctrl+C | stop a program that is stuck | |

Try it now: open a terminal in the `C_Learning` folder and run `pwd`, then `ls`, then `cd curriculum`, `ls`, `cd ..`.

## 4. Checking exercises

From the `C_Learning` folder, run:

```sh
tools/check.sh curriculum/07-hello-c/exercises/01-hello-world
```

The checker compiles your `main.c` and runs it against the tests. You will see `✓ test 1 passed` or a comparison of the **expected output** and **your output**. Read it line by line, character by character: a missing space or a missing newline is enough to fail.

> **Rule for tested exercises:** print *only* what the exercise asks for. Don't print prompts like `Enter a number:`. The checker types the input for you and compares the output exactly.

To compile and run a program yourself (outside the checker):

```sh
cc -std=c11 -Wall -Wextra -o hello main.c   # compile main.c into a program named hello
./hello                                      # run it
```

## 5. Your AI tutor

This repository is set up so that an AI coding assistant (Claude Code, Codex, Gemini CLI, GitHub Copilot, Cursor, Aider, …) acts as a **patient tutor**. The main README explains how to set each one up. Once it is running, try:

- *"I'm new. Start the course with me."*
- *"Explain what a variable is like I'm 12."*
- *"Give me a hint for exercise 12-loops/03, but don't give me the answer."*
- *"Check my exercise and tell me what's wrong."*
- *"Quiz me on module 11."*

In Claude Code you also have shortcuts: `/start`, `/next`, `/hint`, `/check`, `/explain`, `/quiz`, `/review`.

The tutor is told **not** to just hand you solutions. That's on purpose. Ask it *why* things work; ask it to explain again in a different way; ask it for an analogy.

## 6. Habits that will make you good

1. **Type the code yourself.** Your fingers learn too.
2. **Predict, then run.** Before running a program, guess what it will print. Then check.
3. **Read error messages.** They look scary, but they tell you the file, the line, and often the fix.
4. **Small steps.** Write 3 lines, compile, test. Repeat. Never write 50 lines and then compile.
5. **Break things on purpose.** Remove a semicolon. What error do you get? Now you'll recognise it.
6. **Explain it out loud.** If you can explain your code to a rubber duck (or the AI tutor), you understand it.
7. **Take breaks.** Stuck for 20 minutes? Walk away for 5. It works.

## Exercises

1. Install the compiler and run `cc --version`.
2. In the terminal, go into the `playground` folder (`cd playground`), create a folder named `test` inside it (`mkdir test`), list the files (`ls`), and go back out (`cd ..`).
3. Start your AI tutor and ask it: *"What will I learn in this course?"*
4. Open `PROGRESS.md` at the top of the repository. This is your learning log. Write today's date and "Module 00 done".

## Further reading

- 📺 [CS50x 2024 — Lecture 0 (Scratch), Harvard](https://cs50.harvard.edu/x/2024/weeks/0/) — the best free intro to computer science.
- 📖 [The Missing Semester — The Shell (MIT)](https://missing.csail.mit.edu/2020/course-shell/) — terminal basics.
- 🌐 [GitHub Codespaces quickstart](https://docs.github.com/en/codespaces/getting-started/quickstart)
- 🌐 [Install WSL (Microsoft)](https://learn.microsoft.com/en-us/windows/wsl/install)

**Next:** [Module 01 — What is programming?](../01-what-is-programming/README.md)
