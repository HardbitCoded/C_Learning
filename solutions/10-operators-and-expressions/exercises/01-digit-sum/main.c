#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    int hundreds = n / 100;
    int tens = (n / 10) % 10;
    int units = n % 10;
    printf("%d + %d + %d = %d\n", hundreds, tens, units, hundreds + tens + units);
    return 0;
}
