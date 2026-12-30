#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    int first = 1;
    for (int p = 2; p <= n; p++) {
        int is_prime = 1;
        for (int d = 2; d * d <= p; d++) {
            if (p % d == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) {
            if (!first) printf(" ");
            printf("%d", p);
            first = 0;
        }
    }
    printf("\n");
    return 0;
}
