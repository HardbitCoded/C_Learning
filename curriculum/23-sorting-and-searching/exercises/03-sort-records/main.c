/*
 * Exercise 23-03: Sort records with qsort
 *
 * Task:
 *   Read records "name age score" until the input ends (max 100).
 *   Sort them with qsort: by score from HIGHEST to lowest; on equal scores,
 *   by name alphabetically (strcmp). Print "name age score" per line.
 *
 *   You need a comparison function:
 *     int compare(const void *a, const void *b)
 *   that casts its arguments to (const Person *) and returns
 *   negative / 0 / positive.
 *
 * Example:
 *   input:  bob 30 80
 *           ada 25 95
 *           cid 40 80
 *   output:
 *     ada 25 95
 *     bob 30 80
 *     cid 40 80
 *
 * Check it:  tools/check.sh curriculum/23-sorting-and-searching/exercises/03-sort-records
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[32];
    int age;
    int score;
} Person;

/* TODO: int compare(const void *a, const void *b) { ... } */

int main(void) {
    Person people[100];
    int n = 0;
    while (n < 100 && scanf("%31s %d %d", people[n].name, &people[n].age, &people[n].score) == 3) {
        n++;
    }
    /* TODO: qsort(people, n, sizeof people[0], compare); */
    for (int i = 0; i < n; i++) {
        printf("%s %d %d\n", people[i].name, people[i].age, people[i].score);
    }
    return 0;
}
