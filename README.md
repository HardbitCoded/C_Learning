# C_Learning — Learn to program, from zero, with C

A complete, free learning path for people who have **never programmed before**. You start by learning how to *think* like a programmer (algorithms, pseudocode, flowcharts), with no code at all, then climb step by step through the C language up to pointers, memory, data structures and real projects.

Every lesson has explanations, exercises with **automatic tests**, reference solutions, and links to videos and books. The repository is also set up so that an **AI assistant acts as your personal tutor**: it gives hints instead of answers, explains errors in plain words, quizzes you and tracks your progress.

```
Part 0  Getting ready ............... 00          tools, terminal, how this works
Part 1  Thinking like a programmer .. 01 – 06     algorithms, pseudocode, flowcharts (no code!)
Part 2  C fundamentals .............. 07 – 15     variables, I/O, if, loops, functions, arrays, strings
Part 3  Going deeper ................ 16 – 21     pointers, malloc, structs, files, make, debugging
Part 4  Data structures & algorithms  22 – 26     recursion, sorting, lists, stacks, hash tables, trees
Part 5  Projects .................... 27          build your own programs
```

**28 modules · 77 tested C exercises · answer keys for every pseudocode exercise · ~80–120 hours**

---

## Table of contents

1. [Quick start (5 minutes)](#1-quick-start-5-minutes)
2. [Get the course onto your computer](#2-get-the-course-onto-your-computer)
3. [Install a C compiler](#3-install-a-c-compiler)
4. [Set up your AI tutor](#4-set-up-your-ai-tutor) — Claude Code · Codex · Gemini CLI · GitHub Copilot · Cursor · Aider · others · chat-only
5. [How to study with this repository](#5-how-to-study-with-this-repository)
6. [The curriculum](#6-the-curriculum)
7. [Repository layout](#7-repository-layout)
8. [For maintainers and contributors](#8-for-maintainers-and-contributors)
9. [License](#9-license)

---

## 1. Quick start (5 minutes)

**Option A: nothing to install (in the browser).**
On this repository's GitHub page click **Code → Codespaces → Create codespace on main**. After a minute you'll have an editor, a terminal and a C compiler, all in your browser. Skip to [step 4](#4-set-up-your-ai-tutor).

**Option B: on your computer.**

```sh
# 1. get the course (see section 2 for "fork" vs "clone")
git clone https://github.com/HardbitCoded/C_Learning.git
cd C_Learning

# 2. check you have a C compiler (see section 3 if this fails)
cc --version

# 3. check that the exercise checker works (it should say the test FAILED: you haven't written the code yet!)
tools/check.sh curriculum/07-hello-c/exercises/01-hello-world

# 4. start your AI tutor in this folder (see section 4), e.g.
claude          # then type:  /start
```

Then open [`curriculum/00-getting-started/README.md`](curriculum/00-getting-started/README.md).

---

## 2. Get the course onto your computer

| Way | When | How |
|-----|------|-----|
| **Fork, then clone** (recommended) | You want to save your progress and solutions on GitHub | Click **Fork** at the top of the GitHub page. Then `git clone https://github.com/<your-username>/C_Learning.git` |
| **Clone** | You just want to study locally | `git clone https://github.com/HardbitCoded/C_Learning.git` |
| **Download ZIP** | You don't have `git` | **Code → Download ZIP**, then unzip it |
| **Codespaces** | You can't or don't want to install anything | **Code → Codespaces → Create codespace** |

No `git`? macOS: it comes with the step 3 install. Ubuntu/WSL: `sudo apt install git`. Windows: use WSL (below).

Saving your work with git (optional, learn it gradually):

```sh
git add .
git commit -m "finished module 12"
git push          # only if you forked
```

---

## 3. Install a C compiler

| Your system | Command / steps |
|-------------|-----------------|
| **macOS** | `xcode-select --install` → click *Install*. Gives you `cc`/`clang`, `lldb`, `make`, `git`. |
| **Ubuntu / Debian / WSL** | `sudo apt update && sudo apt install build-essential gdb valgrind git` |
| **Fedora** | `sudo dnf install gcc make gdb valgrind git` |
| **Arch** | `sudo pacman -S base-devel gdb valgrind git` |
| **Windows** | Install **WSL**: open *PowerShell* as Administrator → `wsl --install` → restart → open *Ubuntu* from the Start menu → run the Ubuntu command above. Work inside Ubuntu from then on. ([Microsoft guide](https://learn.microsoft.com/en-us/windows/wsl/install)) |
| **Chromebook / locked-down PC** | Use **GitHub Codespaces** (section 2), or enable Linux on ChromeOS and use the Ubuntu command. |

Check: `cc --version` prints a version. Also nice to have: [VS Code](https://code.visualstudio.com/) with the *C/C++* extension (it is recommended automatically when you open this folder).

---

## 4. Set up your AI tutor

This repository contains instructions that turn AI coding assistants into a **tutor that teaches instead of doing the work for you**:

| File | Read by |
|------|---------|
| [`AGENTS.md`](AGENTS.md) | **The main instructions.** Read automatically by Codex, Cursor, GitHub Copilot, Windsurf, Zed, Aider (via config), and many others |
| [`CLAUDE.md`](CLAUDE.md) + [`.claude/`](.claude/) | Claude Code: imports `AGENTS.md`, plus **subagents** and **slash commands** |
| [`GEMINI.md`](GEMINI.md) | Gemini CLI (imports `AGENTS.md`) |
| [`.github/copilot-instructions.md`](.github/copilot-instructions.md) | GitHub Copilot |
| [`.cursor/rules/c-tutor.mdc`](.cursor/rules/c-tutor.mdc) | Cursor |
| [`.aider.conf.yml`](.aider.conf.yml) | Aider (loads `AGENTS.md` and `PROGRESS.md`) |
| [`docs/tutor-prompt.md`](docs/tutor-prompt.md) | Any chat AI without file access (ChatGPT, Claude.ai, Gemini web…) |

What the tutor does (whatever the tool):
- reads [`PROGRESS.md`](PROGRESS.md) to know where you are, and updates it as you finish things;
- gives **hints in steps** (question → concept → pseudocode → small fragment) and shows a full solution only if you explicitly ask after trying;
- makes you write pseudocode before C;
- uses only what you've learned so far;
- explains compiler errors and crashes in plain words;
- runs `tools/check.sh` to test your exercises;
- quizzes you, reviews your code, and coaches you through debugging.

You need an account with the provider of the tool you choose (some have free tiers). Pick **one**:

### Claude Code (best supported: has subagents and slash commands)

```sh
# install (macOS / Linux / WSL)
curl -fsSL https://claude.ai/install.sh | bash
# or, with Node.js 18+:  npm install -g @anthropic-ai/claude-code

cd C_Learning
claude
```

Log in when asked, then type **`/start`**. Commands available in this repo:

| Command | Does |
|---------|------|
| `/start` | Start or resume the course |
| `/next` | What should I do next? |
| `/hint [exercise]` | One hint, not the answer |
| `/check [exercise]` | Run the tests and explain the result |
| `/explain <concept>` | Explain a concept at your level |
| `/quiz [module]` | 5-question interactive quiz |
| `/review [exercise]` | Friendly code review |
| `/progress` | Show and update your progress |

Subagents (used automatically, or ask by name, e.g. *"use the debug-coach"*): `c-tutor`, `hint-giver`, `code-reviewer`, `quiz-master`, `debug-coach`, `curriculum-maintainer`. Also works in the Claude desktop app and the VS Code / JetBrains extensions: open the `C_Learning` folder. Docs: <https://code.claude.com/docs>.

### OpenAI Codex CLI

```sh
npm install -g @openai/codex
cd C_Learning
codex
```

Codex reads `AGENTS.md` automatically. Start with: *"I'm new. Read PROGRESS.md and start the course with me."*

### Gemini CLI

```sh
npm install -g @google/gemini-cli
cd C_Learning
gemini
```

Gemini reads `GEMINI.md`, which imports `AGENTS.md`. Start with: *"Start the course with me."*

### GitHub Copilot (VS Code)

1. Install [VS Code](https://code.visualstudio.com/) and the **GitHub Copilot** extension; sign in.
2. **File → Open Folder… → `C_Learning`**.
3. Open **Copilot Chat** (choose *Agent* or *Ask* mode). It reads `.github/copilot-instructions.md` and `AGENTS.md`.
4. Ask: *"Read PROGRESS.md and AGENTS.md, and start the course with me."*

⚠️ Copilot's *inline completions* will happily write your exercises for you, and then you learn nothing. Consider disabling completions for this workspace and using only the chat.

### Cursor

Open the `C_Learning` folder in [Cursor](https://cursor.com/). It reads `AGENTS.md` and `.cursor/rules/c-tutor.mdc` automatically. In the chat: *"Start the course with me."* (Same advice as Copilot: turn off Tab autocompletion while doing exercises.)

### Aider

```sh
python -m pip install aider-install && aider-install
cd C_Learning
aider          # .aider.conf.yml loads AGENTS.md and PROGRESS.md
```

### Other agents (Windsurf, Zed, Cline, Continue, OpenCode, Amp, Jules, …)

Most read `AGENTS.md` automatically. If yours doesn't, your first message should be:

> Read AGENTS.md and follow it for this whole session. Then read PROGRESS.md and start the course with me.

### Chat only (ChatGPT, Claude.ai, Gemini, Copilot web, …)

Copy the prompt in [`docs/tutor-prompt.md`](docs/tutor-prompt.md) into a new chat (or into a *Project* / custom GPT / Gem so it's always there). Paste the lesson or exercise you're working on when you need help. Run the checker yourself in the terminal.

### Good first messages for your tutor

- *"I'm new. Start the course with me."*
- *"Explain what a variable is, like I'm 12."*
- *"I wrote pseudocode for exercise 3 of module 05. Is it right?"*
- *"Give me a hint for 12-loops/04-fizzbuzz. Don't give me the answer."*
- *"Check my exercise and tell me what's wrong, but let me fix it."*
- *"My program crashes with 'segmentation fault'. Help me find out why."*
- *"Quiz me on module 14."*

---

## 5. How to study with this repository

1. **Go in order.** Each module builds on the previous ones. Part 1 has no code on purpose: it's the foundation.
2. **Read the module's `README.md`**, typing the examples yourself in `playground/`.
3. **Do the exercises.**
   - Part 1: on paper or in a text file in `playground/`; answers are in `solutions/<module>/answers.md`.
   - From module 07: open `curriculum/<module>/exercises/<exercise>/main.c`, read the task at the top, write your code, then run:
     ```sh
     tools/check.sh curriculum/12-loops/exercises/04-fizzbuzz
     ```
     The checker compiles with warnings and *sanitizers* (they catch memory bugs) and compares your output with the expected output, character by character.
4. **Stuck?** Re-read the README section → write the pseudocode → trace it on paper → ask the tutor for a *hint*. Look at `solutions/` only after a real effort.
5. **Log it** in [`PROGRESS.md`](PROGRESS.md) (or let the tutor do it).
6. **Go further** with the *Further reading* links at the end of each module and [`RESOURCES.md`](RESOURCES.md).

Suggested pace: 1 module per 2–3 study days, 30–90 minutes per session. Consistency beats marathons.

---

## 6. The curriculum

| # | Module | You learn | Exercises |
|---|--------|-----------|-----------|
| **Part 0** | | | |
| 00 | [Getting started](curriculum/00-getting-started/README.md) | compiler, terminal, checker, using the AI tutor, good habits | setup |
| **Part 1 — Thinking like a programmer** | | | |
| 01 | [What is programming?](curriculum/01-what-is-programming/README.md) | computers, programs, compilers, why C | 5 (paper) |
| 02 | [Algorithms](curriculum/02-algorithms/README.md) | precise steps, sequence/selection/iteration, edge cases | 7 (paper) |
| 03 | [Pseudocode](curriculum/03-pseudocode/README.md) | the course's pseudocode, IF, WHILE, FOR, FUNCTION | 8 (paper) |
| 04 | [Flowcharts & control flow](curriculum/04-flowcharts-and-control-flow/README.md) | flowcharts, loops, nesting, boolean logic | 7 (paper) |
| 05 | [Problem solving](curriculum/05-problem-solving/README.md) | decomposition, trace tables, patterns, integer division | 7 (paper) |
| 06 | [Classic algorithms](curriculum/06-classic-algorithms/README.md) | linear/binary search, selection/bubble sort, Big-O, GCD | 8 (paper) |
| **Part 2 — C fundamentals** | | | |
| 07 | [Hello, C](curriculum/07-hello-c/README.md) | program structure, compiling, `printf`, errors | 4 |
| 08 | [Variables and types](curriculum/08-variables-and-types/README.md) | `int`, `double`, `char`, formats, constants, `sizeof` | 4 |
| 09 | [Input and output](curriculum/09-input-output/README.md) | `scanf`, formatting, streams and redirection | 4 |
| 10 | [Operators and expressions](curriculum/10-operators-and-expressions/README.md) | integer division, `%`, casts, precedence, overflow, `math.h` | 4 |
| 11 | [Conditionals](curriculum/11-conditionals/README.md) | `if`/`else`, logic, `switch` | 5 |
| 12 | [Loops](curriculum/12-loops/README.md) | `while`, `for`, `do-while`, `break`, nested loops | 7 |
| 13 | [Functions](curriculum/13-functions/README.md) | parameters, return, prototypes, scope | 5 |
| 14 | [Arrays](curriculum/14-arrays/README.md) | indexing, bounds, arrays in functions, 2-D arrays | 6 |
| 15 | [Strings](curriculum/15-strings/README.md) | `'\0'`, `fgets`, `string.h`, `ctype.h` | 6 |
| **Part 3 — Going deeper** | | | |
| 16 | [Pointers](curriculum/16-pointers/README.md) | addresses, `*` and `&`, pointer arithmetic, NULL | 4 |
| 17 | [Dynamic memory](curriculum/17-dynamic-memory/README.md) | stack vs heap, `malloc`/`realloc`/`free`, leaks | 3 |
| 18 | [Structs](curriculum/18-structs/README.md) | `struct`, `typedef`, `->`, enums | 3 |
| 19 | [Files and arguments](curriculum/19-files-and-arguments/README.md) | `argc`/`argv`, `fopen`, `fgets`, `fprintf` | 3 |
| 20 | [Multi-file programs](curriculum/20-multi-file-programs/README.md) | headers, include guards, `static`, linking, `make` | 1 |
| 21 | [Debugging](curriculum/21-debugging/README.md) | method, warnings, sanitizers, gdb/lldb | 3 (fix the bugs) |
| **Part 4 — Data structures & algorithms** | | | |
| 22 | [Recursion](curriculum/22-recursion/README.md) | base case, call stack, Hanoi, divide & conquer | 4 |
| 23 | [Sorting and searching](curriculum/23-sorting-and-searching/README.md) | insertion, merge sort, binary search, `qsort` | 4 |
| 24 | [Linked lists](curriculum/24-linked-lists/README.md) | nodes, insert, remove, reverse, free | 2 |
| 25 | [Stacks and queues](curriculum/25-stacks-and-queues/README.md) | LIFO/FIFO, circular buffer, brackets, RPN | 3 |
| 26 | [Hash tables and trees](curriculum/26-hash-tables-and-trees/README.md) | hashing, chaining, binary search trees | 2 |
| **Part 5** | | | |
| 27 | [Projects](curriculum/27-projects/README.md) | 10 project ideas, and where to go next | — |

---

## 7. Repository layout

```
C_Learning/
├── README.md                  ← you are here
├── PROGRESS.md                ← your learning log (the tutor reads/updates it)
├── RESOURCES.md               ← books, videos, websites by topic
├── AGENTS.md                  ← instructions for every AI assistant
├── CLAUDE.md  GEMINI.md       ← tool-specific entry points (import AGENTS.md)
├── curriculum/
│   └── NN-topic/
│       ├── README.md          ← the lesson
│       └── exercises/
│           └── NN-name/
│               ├── main.c     ← task at the top; you write your code here
│               └── tests/     ← N.in (input), N.args (arguments), N.out (expected output)
├── solutions/                 ← reference solutions (same layout); try first!
├── tools/
│   ├── check.sh               ← test one exercise
│   ├── verify-all.sh          ← test every reference solution (maintainers / CI)
│   └── new-exercise.sh        ← scaffold an exercise (maintainers)
├── docs/
│   ├── glossary.md            ← every term, in plain words
│   └── tutor-prompt.md        ← prompt for chat-only AIs
├── playground/                ← your scratch space (ignored by git)
├── .claude/                   ← Claude Code subagents, slash commands, settings
├── .cursor/  .github/  .aider.conf.yml   ← other harnesses' configuration
└── .devcontainer/             ← GitHub Codespaces / Dev Containers setup
```

---

## 8. For maintainers and contributors

- Read the *Rules for changing the repository* in [`AGENTS.md`](AGENTS.md). The most important one: **keep the ladder**. A module only uses concepts from earlier modules.
- New exercise: `tools/new-exercise.sh curriculum/<module>/exercises/<NN-name>`, then write the task, tests (with edge cases) and the reference solution.
- Before committing: `tools/verify-all.sh`. Every solution must pass with no warnings, and every starter must compile. GitHub Actions runs the same check on each push and pull request.
- In Claude Code, the `curriculum-maintainer` subagent knows these rules.

Issues and pull requests are welcome: typos, clearer explanations, new exercises, better links, translations.

---

## 9. License

© 2026 Rui Salabert ([HardbitCoded](https://github.com/HardbitCoded)). Free to use, share and adapt, as long as you **credit the author**.

| What | License |
|------|---------|
| **Lessons and written content**: Markdown files (module READMEs, answer keys, `AGENTS.md`, `RESOURCES.md`, `docs/`) | [CC BY 4.0](LICENSE-CC-BY-4.0) |
| **Code**: `.c`/`.h` files, solutions, tests, `tools/`, Makefiles, configuration | [MIT](LICENSE) |

Attribution example: *"Based on [C_Learning](https://github.com/HardbitCoded/C_Learning) by Rui Salabert (HardbitCoded), licensed under CC BY 4.0."* Linked resources (books, videos, websites) belong to their own authors and are not covered by these licenses.

---

Happy learning, and remember: every expert was once a beginner who didn't give up. 🚀
