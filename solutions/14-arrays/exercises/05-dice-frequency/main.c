#include <stdio.h>

int main(void) {
    int counts[7] = {0};
    int face;
    while (scanf("%d", &face) == 1) {
        if (face >= 1 && face <= 6) {
            counts[face]++;
        }
    }
    for (int f = 1; f <= 6; f++) {
        printf("%d: %d", f, counts[f]);
        if (counts[f] > 0) printf(" ");
        for (int i = 0; i < counts[f]; i++) {
            printf("#");
        }
        printf("\n");
    }
    return 0;
}
