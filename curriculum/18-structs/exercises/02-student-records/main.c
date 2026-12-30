/*
 * Exercise 18-02: Student records
 *
 * Task:
 *   Read student records "name age grade" (name has no spaces, grade is a
 *   decimal 0..20) until the input ends -- at most 100 students.
 *   Store them in an array of struct Student. Then print:
 *     every student on a line:  "name (age): grade"  (grade 1 decimal)
 *     "best: name"    (highest grade; first one wins on a tie)
 *     "average: X"    (2 decimals)
 *   If there are no students print only "no students".
 *
 * Example:
 *   input:  Ada 20 18.5
 *           Linus 22 15.0
 *           Grace 21 19.0
 *   output:
 *     Ada (20): 18.5
 *     Linus (22): 15.0
 *     Grace (21): 19.0
 *     best: Grace
 *     average: 17.50
 *
 * Check it:  tools/check.sh curriculum/18-structs/exercises/02-student-records
 */
#include <stdio.h>

typedef struct {
    char name[50];
    int age;
    double grade;
} Student;

int main(void) {
    Student students[100];
    int n = 0;
    /* TODO: read, then print */
    (void) students; (void) n;   /* remove this line */
    return 0;
}
