#include <stdio.h>

int hanoi(int n, char from, char to, char via) {
    if (n == 0) {
        return 0;
    }
    int moves = hanoi(n - 1, from, via, to);
    printf("move disk %d from %c to %c\n", n, from, to);
    moves++;
    moves += hanoi(n - 1, via, to, from);
    return moves;
}

int main(void) {
    int n;
    scanf("%d", &n);
    int moves = hanoi(n, 'A', 'C', 'B');
    printf("%d moves\n", moves);
    return 0;
}
