#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[32];
    int age;
    int score;
} Person;

int compare(const void *a, const void *b) {
    const Person *p = (const Person *) a;
    const Person *q = (const Person *) b;
    if (p->score != q->score) {
        return q->score - p->score;          /* higher score first */
    }
    return strcmp(p->name, q->name);         /* then alphabetical */
}

int main(void) {
    Person people[100];
    int n = 0;
    while (n < 100 && scanf("%31s %d %d", people[n].name, &people[n].age, &people[n].score) == 3) {
        n++;
    }
    qsort(people, n, sizeof people[0], compare);
    for (int i = 0; i < n; i++) {
        printf("%s %d %d\n", people[i].name, people[i].age, people[i].score);
    }
    return 0;
}
