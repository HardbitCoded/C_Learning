# Glossary

Plain-language definitions of the words used in this course. The module where each word is taught is in brackets.

| Word | Meaning |
|------|---------|
| **Accumulator** | A variable that collects a running result, like a sum that grows as you loop. [05] |
| **Address** | The number that identifies a place in memory. `&x` gives the address of `x`. [16] |
| **Algorithm** | A finite list of precise steps that solves a problem. [02] |
| **Argument** | A value you pass to a function when you call it: in `max(3, 8)`, 3 and 8 are arguments. Also: words typed after a program's name on the command line. [13, 19] |
| **Array** | A row of boxes of the same type, accessed by index: `a[0]`, `a[1]`… [14] |
| **ASCII** | The standard table that gives each character a number: `'A'` = 65. [08] |
| **Base case** | The simplest case of a recursive function, answered without recursion. [22] |
| **Big-O** | A way to describe how the number of steps grows with the input size: O(n), O(n²), O(log n). [06] |
| **Binary search** | Finding an item in a *sorted* list by repeatedly halving the search range. [06, 23] |
| **Block** | Statements grouped by `{ }`. [07] |
| **Boolean** | A true/false value. In C, 0 is false and anything else is true. [04, 11] |
| **Bug** | A mistake in a program. [01] |
| **Buffer overflow** | Writing past the end of an array: a serious bug and a security risk. [14] |
| **Call stack** | The pile of currently running function calls, each with its own local variables. [22] |
| **Cast** | Converting a value to another type: `(double) x`. [10] |
| **Comment** | A note for humans in the code, ignored by the compiler: `// …` or `/* … */`. [07] |
| **Compiler** | The program that translates C source code into a program the computer can run. [01, 07] |
| **Condition** | An expression that is true or false, used by `if` and loops. [04, 11] |
| **Constant** | A named value that never changes: `const double PI = 3.14;`. [08] |
| **Debugger** | A tool that runs your program step by step and shows variables (gdb, lldb). [21] |
| **Declaration** | Telling the compiler a name and its type: `int count;`. [08] |
| **Dereference** | Following a pointer to the value it points to: `*p`. [16] |
| **Edge case** | An unusual input that often breaks programs: empty, zero, negative, very large. [02, 05] |
| **EOF** | "End of file": what reading functions return when there's no more input. [09] |
| **Escape sequence** | A backslash code in a string: `\n` (newline), `\t` (tab). [07] |
| **Expression** | Anything that produces a value: `3 + x * 2`. [10] |
| **Flowchart** | A diagram of an algorithm with boxes and arrows. [04] |
| **Function** | A named, reusable piece of code that can take inputs and return a result. [03, 13] |
| **Hash function** | A function that turns a key (like a word) into a number, used to pick a bucket in a hash table. [26] |
| **Header file** | A `.h` file with declarations shared between `.c` files. [20] |
| **Heap** | Memory you request with `malloc` and release with `free`. [17] |
| **Index** | The position of an element in an array. Starts at 0 in C. [14] |
| **Infinite loop** | A loop whose condition never becomes false. Stop it with Ctrl+C. [04, 12] |
| **Initialise** | Give a variable its first value. Uninitialised variables contain garbage. [08] |
| **Integer division** | Dividing two integers in C: the fractional part is thrown away (`7 / 2` is 3). [05, 10] |
| **Iteration** | Repeating steps: a loop. Also one single repetition of a loop. [02, 12] |
| **Linked list** | A chain of nodes, each holding a value and a pointer to the next. [24] |
| **Linker** | The step after compiling that joins object files into one program. [20] |
| **Memory leak** | Memory that was `malloc`ed and never `free`d. [17] |
| **NULL** | A pointer value meaning "points to nothing". [16] |
| **Off-by-one error** | A loop that runs one time too many or too few (`<=` vs `<`). [12] |
| **Operator** | A symbol that does an operation: `+`, `==`, `&&`, `%`… [10] |
| **Overflow** | A number too big for its type, giving a wrong result. [08, 10] |
| **Parameter** | A variable in a function's definition that receives an argument: in `int max(int a, int b)`, `a` and `b`. [13] |
| **Pointer** | A variable that holds an address. [16] |
| **Precedence** | Which operators are done first: `*` before `+`. [10] |
| **Preprocessor** | The step before compiling that handles `#include` and `#define`. [07] |
| **Prototype** | A function's first line followed by `;`, declaring it before it's defined. [13] |
| **Pseudocode** | Precise, code-like English used to design algorithms. [03] |
| **Queue** | First-in, first-out collection: join at the back, leave from the front. [25] |
| **Recursion** | A function solving a problem by calling itself on a smaller version. [22] |
| **Return value** | The result a function gives back with `return`. [13] |
| **Sanitizer** | A compiler feature that detects memory errors and undefined behaviour while the program runs. [17, 21] |
| **Scope** | The part of the code where a variable exists: inside the `{ }` where it's declared. [13] |
| **Segmentation fault** | A crash caused by accessing memory you're not allowed to (often a NULL or bad pointer). [16] |
| **Selection** | Choosing between paths: `if`/`else`, `switch`. [02, 11] |
| **Sentinel** | A special input value meaning "stop" (e.g. 0). [12] |
| **Sequence** | Steps done one after another. [02] |
| **Source code** | The text of a program. [01] |
| **Stack** | (1) Last-in, first-out collection: push and pop at the top. [25] (2) The memory where local variables live. [17, 22] |
| **Standard input/output** | `stdin` (keyboard by default) and `stdout` (screen by default). [09] |
| **Statement** | One instruction, ended by `;` in C. [07] |
| **String** | Text: in C, an array of `char` ending with `'\0'`. [15] |
| **Struct** | A custom type grouping several named values. [18] |
| **Trace table** | A table tracking each variable's value, step by step, as you run an algorithm by hand. [05] |
| **Type** | What kind of value a variable holds: `int`, `double`, `char`… [08] |
| **Undefined behaviour** | Code whose result C doesn't define (overflow, out-of-bounds…): anything can happen. Avoid it. [10, 14] |
| **Variable** | A named box in memory that holds a value. [02, 08] |
| **Warning** | A compiler message about suspicious code that still compiled. Usually a real bug. [07, 21] |
