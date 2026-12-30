#include <stdio.h>

double celsius_to_fahrenheit(double c) {
    return c * 9.0 / 5.0 + 32.0;
}

void print_header(void) {
    printf("    C       F\n");
    printf("-------------\n");
}

void print_row(int c, double f) {
    printf("%5d%8.1f\n", c, f);
}

int main(void) {
    int from, to, step;
    scanf("%d %d %d", &from, &to, &step);
    print_header();
    for (int c = from; c <= to; c += step) {
        print_row(c, celsius_to_fahrenheit(c));
    }
    return 0;
}
