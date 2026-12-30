#include <stdio.h>

int main(void) {
    double c;
    scanf("%lf", &c);
    double f = c * 9.0 / 5.0 + 32.0;
    printf("%.1f C = %.1f F\n", c, f);
    return 0;
}
