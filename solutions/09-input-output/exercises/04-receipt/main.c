#include <stdio.h>

int main(void) {
    int q1, q2, q3;
    double p1, p2, p3;
    scanf("%d %lf %d %lf %d %lf", &q1, &p1, &q2, &p2, &q3, &p3);

    printf("%-8s%4d%8.2f\n", "coffee", q1, q1 * p1);
    printf("%-8s%4d%8.2f\n", "cake", q2, q2 * p2);
    printf("%-8s%4d%8.2f\n", "juice", q3, q3 * p3);
    printf("%-12s%8.2f\n", "TOTAL", q1 * p1 + q2 * p2 + q3 * p3);
    return 0;
}
