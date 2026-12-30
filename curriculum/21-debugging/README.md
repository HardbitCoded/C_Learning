# Module 21 — Debugging

> **Goal:** find bugs systematically instead of guessing.
> **Time:** 2–3 hours. This skill will save you hundreds of hours.

## 1. The debugging mindset

A bug is a gap between what you **think** the program does and what it **actually** does. Debugging is finding where that gap starts.

1. **Reproduce** it: find an input that always shows the bug. Make it as small as possible.
2. **Form a hypothesis**: "I think `total` is wrong after the loop."
3. **Test the hypothesis**: print it, or stop there in a debugger.
4. **Narrow down**: halve the code you suspect, again and again (it's binary search!).
5. **Fix**, then re-run **all** tests — fixes can break other things.
6. Ask: *why* did I make this mistake? How do I avoid it next time?

Don't change random things hoping it works. Change one thing at a time, on purpose.

## 2. Let the compiler help

Always compile with warnings, and read them:

```sh
cc -std=c11 -Wall -Wextra -pedantic -g program.c
```

| Warning | Usually means |
|---------|---------------|
| `variable 'x' is uninitialized when used` | you forgot `= 0` |
| `format '%d' expects argument of type 'int', but argument has type 'double'` | wrong `printf`/`scanf` code |
| `using the result of an assignment as a condition` | `=` instead of `==` |
| `control reaches end of non-void function` | a path with no `return` |
| `unused variable` | leftover code, or a typo using the wrong name |
| `implicit declaration of function` | missing `#include` or prototype |

## 3. printf debugging

The simplest tool: print what's going on.

```c
for (int i = 0; i < n; i++) {
    fprintf(stderr, "DEBUG i=%d total=%d values[i]=%d\n", i, total, values[i]);
    total += values[i];
}
```

Print to `stderr` so it doesn't mix with real output; delete the lines when done.

## 4. Sanitizers: automatic bug detectors

```sh
cc -g -fsanitize=address,undefined program.c -o program
./program
```

They stop the program at the exact moment of a memory error or undefined behaviour and tell you the line:

```
ERROR: AddressSanitizer: stack-buffer-overflow on address 0x7ffc…
WRITE of size 4 at 0x7ffc… thread T0
    #0 0x4f3a2b in fill main.c:7
```

→ look at **main.c line 7**. The checker always uses sanitizers.

## 5. A debugger: gdb / lldb

A debugger runs your program step by step, like an automatic trace table (module 05). Linux usually has `gdb`, macOS has `lldb`. Compile with `-g` first.

| Action | gdb | lldb |
|--------|-----|------|
| start the debugger | `gdb ./program` | `lldb ./program` |
| stop at a function / line | `break main` / `break 12` | `b main` / `b 12` |
| run (with input file) | `run < input.txt` | `process launch -i input.txt` |
| next line (step over calls) | `next` | `next` |
| step into a function | `step` | `step` |
| show a variable | `print total` | `p total` |
| show all local variables | `info locals` | `frame variable` |
| continue to next breakpoint | `continue` | `continue` |
| where am I? (call stack) | `backtrace` | `bt` |
| quit | `quit` | `quit` |

A typical session:

```
$ lldb ./program
(lldb) b 9
(lldb) run
(lldb) p i
(int) 3
(lldb) next
(lldb) p total
(int) 6
```

Editors like **VS Code** offer the same with buttons (install the C/C++ extension, press F5).

## 6. Rubber-duck debugging

Explain your code, line by line, out loud, to a rubber duck (or your AI tutor). Very often you'll hear yourself say *"…and then this adds one to… oh."* It works shockingly well.

## 7. Common C bugs checklist

- [ ] `=` instead of `==` in a condition
- [ ] `;` right after `if (…)`, `for (…)` or `while (…)`
- [ ] `<=` instead of `<` in an array loop (off-by-one)
- [ ] uninitialised variable (sum, counter, min/max)
- [ ] integer division where you wanted decimals
- [ ] missing `&` in `scanf`, or `%f` instead of `%lf` for `double`
- [ ] missing `break` in a `switch`
- [ ] string without room for `'\0'`
- [ ] using memory after `free`, or forgetting to `free`
- [ ] missing `return` in a non-void function

## Exercises

These programs **compile but have bugs**. Find and fix them. Use the checker, sanitizers, a debugger and the checklist. Write in a comment what each bug was.

| # | Exercise | Bugs |
|---|----------|------|
| 01 | `fix-the-average` | 3 bugs |
| 02 | `fix-the-reverse` | 3 bugs |
| 03 | `fix-the-word-stats` | 3 bugs (memory) |

## Further reading

- 📺 [CS50x — Lecture 2 (debugging, debug50)](https://cs50.harvard.edu/x/2024/weeks/2/)
- 🌐 [GDB tutorial — Beej's Quick Guide to GDB](https://beej.us/guide/bggdb/)
- 🌐 [LLDB tutorial](https://lldb.llvm.org/use/tutorial.html)
- 🌐 [VS Code — debugging C/C++](https://code.visualstudio.com/docs/cpp/cpp-debug)
- 📖 *The Art of Debugging with GDB, DDD, and Eclipse* — Matloff & Salzman.

**🎉 Part 3 complete!** You now understand how C really works.

**Next:** [Module 22 — Recursion](../22-recursion/README.md)
