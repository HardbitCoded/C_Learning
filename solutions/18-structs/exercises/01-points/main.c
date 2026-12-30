#include <math.h>
#include <stdio.h>

typedef struct {
    double x;
    double y;
} Point;

double distance(Point a, Point b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return sqrt(dx * dx + dy * dy);
}

Point midpoint(Point a, Point b) {
    Point m = {(a.x + b.x) / 2, (a.y + b.y) / 2};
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
