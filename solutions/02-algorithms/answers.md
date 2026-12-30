# Module 02 — Answers

1. Example: 1. Take 2 slices of bread from the bag. 2. Put them flat on a plate, side by side. 3. Open the jam jar. 4. Use a knife to take about one spoonful of jam. 5. Spread the jam evenly over the top side of one slice. 6. Put the other slice on top of the jam slice. 7. Close the jar. — Robot problems: "take" from where? "open" means twisting the lid anticlockwise… The more precise, the better.
2. Same as biggest, but replace "greater than" with "less than" and rename the variable *smallest so far*.
3. 1. Set *count* to 0. 2. While cards are left: pick up the next card; if its number divided by 2 leaves remainder 0, add 1 to *count*. 3. Say *count*.
4. 1. Set *total* to 0. 2. While cards are left: pick up the next card and add its number to *total*. 3. Say *total*.
5. Keep a range *low* = 1, *high* = 100. Guess the middle `(low + high) / 2`. If "higher", set *low* to guess + 1; if "lower", set *high* to guess − 1. Repeat until "correct". At most **7** guesses (2⁷ = 128 ≥ 100).
6. It says nothing when the number is 0. Add: 3. Otherwise, say "zero".
7. The sum of no numbers is 0 — the algorithm in answer 4 already outputs 0 because *total* starts at 0. Good algorithms handle edge cases naturally.
