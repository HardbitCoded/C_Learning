#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    for (int row = 1; row <= n; row++) {
        for (int s = 0; s < n - row; s++) {
            printf(" ");
        }
        for (int s = 0; s < 2 * row - 1; s++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
