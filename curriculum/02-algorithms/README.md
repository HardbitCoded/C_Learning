# Module 02 — Algorithms

> **Goal:** know what an algorithm is, recognise good and bad ones, and write your own in plain language.
> **Time:** 1–2 hours. No code yet.

## 1. What is an algorithm?

An **algorithm** is a finite list of precise steps that solves a problem.

You already know many: a recipe, directions to a friend's house, the steps to tie your shoes, how you do long division.

**Example — making a cup of tea:**

1. Fill the kettle with water.
2. Switch the kettle on.
3. Put a tea bag in a cup.
4. Wait until the water boils.
5. Pour the water into the cup.
6. Wait 3 minutes.
7. Remove the tea bag.

## 2. What makes a *good* algorithm?

| Property | Meaning | Bad example |
|----------|---------|-------------|
| **Precise** (unambiguous) | Every step has exactly one meaning | "Add some salt" — how much? |
| **Finite** | It always finishes | "Wash, rinse, repeat" — forever! |
| **Has input** | It works on some data | (tea: water, tea bag) |
| **Has output** | It produces a result | (a cup of tea) |
| **Effective** | Each step can actually be done | "Find the largest number that exists" |
| **Correct** | It gives the right answer for *every* valid input | Works for 3 numbers but not for 0 |

## 3. Three building blocks

Amazingly, every algorithm (and every program) is built from just three structures:

1. **Sequence** — do steps one after another.
   *Fill kettle, then switch on, then…*
2. **Selection** (decision) — choose what to do based on a condition.
   *If the user wants sugar, add sugar.*
3. **Iteration** (repetition / loop) — repeat steps while a condition holds.
   *While the water is not boiling, wait.*

Plus one helper idea:

4. **Variables** — named boxes that remember values.
   *Remember how many sugars the user wants.*

We'll meet these over and over. In C they become: statements, `if`, `while`/`for`, and variables.

## 4. Example: find the biggest card

Problem: you have a pile of number cards face down. Find the biggest number.

A human "just looks". But how exactly? Let's be precise:

1. Pick up the first card. Remember its number as **biggest so far**.
2. While there are cards left in the pile:
   1. Pick up the next card.
   2. If its number is greater than **biggest so far**, remember this number as **biggest so far** instead.
3. Say **biggest so far**. That's the answer.

Notice:
- a **variable** (*biggest so far*),
- a **loop** (step 2),
- a **decision** inside the loop (step 2.2).

Try it with real cards or pieces of paper: 4, 9, 2, 9, 7. Does it work? What if there's only one card? (Still works!) What if the pile is empty? (Step 1 fails — a good algorithm must say what to do: e.g. "If the pile is empty, say *no cards*.") Thinking about these **edge cases** is a programmer's superpower.

## 5. Same problem, different algorithms

Problem: find a name in a phone book of 1000 pages.

- **Algorithm A:** start at page 1, turn one page at a time. Worst case: 1000 page turns.
- **Algorithm B:** turn two pages at a time; if you pass the name, go back one. Worst case: ~500 turns.
- **Algorithm C:** open in the middle. Is the name before or after? Tear away the wrong half. Repeat with the remaining half. Worst case: about **10** steps! (1000 → 500 → 250 → 125 → 63 → 32 → 16 → 8 → 4 → 2 → 1)

All three are correct. C is *much* faster. Choosing good algorithms matters more than a fast computer. (Algorithm C is called **binary search** — you'll write it in C in module 23.)

## Exercises

Write your answers in plain numbered steps. Be precise enough that a robot could follow them.

1. **Sandwich.** Write an algorithm to make a jam sandwich. Then read it as a literal-minded robot. Fix every ambiguity.
2. **Smallest card.** Change the "biggest card" algorithm to find the *smallest* card.
3. **Counting.** Write an algorithm that counts how many cards in a pile are even numbers.
4. **Sum.** Write an algorithm that adds up all the numbers in a pile of cards.
5. **Guess my number.** I think of a number between 1 and 100. You guess; I say "higher", "lower" or "correct". Write the algorithm that finds my number in the fewest guesses. What is the maximum number of guesses you'll ever need?
6. **Spot the bug.** This algorithm is supposed to say whether a number is positive, negative or zero. What's wrong?
   1. If the number is greater than 0, say "positive".
   2. If the number is less than 0, say "negative".
7. **Edge cases.** For exercise 4 (sum), what should happen if the pile is empty?

Answers: [`solutions/02-algorithms/answers.md`](../../solutions/02-algorithms/answers.md)

## Further reading

- 📺 [CS50x — Lecture 0: algorithms and the phone book](https://cs50.harvard.edu/x/2024/weeks/0/)
- 📺 [Khan Academy — What is an algorithm?](https://www.khanacademy.org/computing/computer-science/algorithms/intro-to-algorithms/v/what-are-algorithms)
- 📖 *Grokking Algorithms* (2nd ed.) — Aditya Bhargava. Friendly, illustrated introduction. Chapter 1.
- 🎮 [Code.org — Hour of Code](https://code.org/learn) and [Scratch](https://scratch.mit.edu/) — play with sequences, loops and decisions using blocks.

**Next:** [Module 03 — Pseudocode](../03-pseudocode/README.md)
