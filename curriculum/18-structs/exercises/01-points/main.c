/*
 * Exercise 18-01: Points
 *
 * Task:
 *   The type Point is defined for you. Write:
 *     double distance(Point a, Point b)   sqrt((ax-bx)^2 + (ay-by)^2)
 *     Point  midpoint(Point a, Point b)   ((ax+bx)/2, (ay+by)/2)
 *
 * Example:
 *   input:  0 0 3 4
 *   output: distance=5.000 midpoint=(1.50, 2.00)
 *
 * Check it:  tools/check.sh curriculum/18-structs/exercises/01-points
 */
#include <math.h>
#include <stdio.h>

typedef struct {
    double x;
    double y;
} Point;

double distance(Point a, Point b) {
    /* TODO */
    (void) a; (void) b;   /* remove this line */
    return 0;
}

Point midpoint(Point a, Point b) {
    /* TODO */
    (void) a; (void) b;   /* remove this line */
    Point m = {0, 0};
    return m;
}

int main(void) {
    Point a, b;
    while (scanf("%lf %lf %lf %lf", &a.x, &a.y, &b.x, &b.y) == 4) {
        Point m = midpoint(a, b);
        printf("distance=%.3f midpoint=(%.2f, %.2f)\n", distance(a, b), m.x, m.y);
    }
    return 0;
}
