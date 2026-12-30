/*
 * Exercise 22-03: Towers of Hanoi
 *
 * Task:
 *   Move n disks from peg A to peg C using peg B, never placing a bigger
 *   disk on a smaller one. Write
 *     int hanoi(int n, char from, char to, char via)
 *   that prints every move as "move disk K from X to Y" and returns the
 *   number of moves.
 *
 *   The recursive idea: to move n disks from 'from' to 'to':
 *     1. move n-1 disks from 'from' to 'via'
 *     2. move disk n from 'from' to 'to'
 *     3. move n-1 disks from 'via' to 'to'
 *   Base case: 0 disks -> nothing to do.
 *
 * Example:
 *   input:  2
 *   output:
 *     move disk 1 from A to B
 *     move disk 2 from A to C
 *     move disk 1 from B to C
 *     3 moves
 *
 * Check it:  tools/check.sh curriculum/22-recursion/exercises/03-towers-of-hanoi
 */
#include <stdio.h>

int hanoi(int n, char from, char to, char via) {
    /* TODO */
    (void) n; (void) from; (void) to; (void) via;   /* remove this line */
    return 0;
}

int main(void) {
    int n;
    scanf("%d", &n);
    int moves = hanoi(n, 'A', 'C', 'B');
    printf("%d moves\n", moves);
    return 0;
}
