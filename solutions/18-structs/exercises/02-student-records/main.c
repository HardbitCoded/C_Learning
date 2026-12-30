#include <stdio.h>

typedef struct {
    char name[50];
    int age;
    double grade;
} Student;

int main(void) {
    Student students[100];
    int n = 0;
    while (n < 100 && scanf("%49s %d %lf", students[n].name, &students[n].age, &students[n].grade) == 3) {
        n++;
    }
    if (n == 0) {
        printf("no students\n");
        return 0;
    }

    int best = 0;
    double total = 0;
    for (int i = 0; i < n; i++) {
        printf("%s (%d): %.1f\n", students[i].name, students[i].age, students[i].grade);
        total += students[i].grade;
        if (students[i].grade > students[best].grade) {
            best = i;
        }
    }
    printf("best: %s\n", students[best].name);
    printf("average: %.2f\n", total / n);
    return 0;
}
