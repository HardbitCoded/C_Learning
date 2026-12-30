/*
 * Exercise 25-01: Balanced brackets
 *
 * Task:
 *   For each input line, print "balanced" if every ( [ { is closed by the
 *   matching ) ] } in the right order, else "not balanced". Other
 *   characters are ignored. An empty line is balanced.
 *
 * Example:
 *   input:  {[()()]}
 *           ([)]
 *           (a + b) * [c]
 *   output:
 *     balanced
 *     not balanced
 *     balanced
 *
 * Use a stack of chars (an array + a top index is enough).
 *
 * Check it:  tools/check.sh curriculum/25-stacks-and-queues/exercises/01-balanced-brackets
 */
#include <stdio.h>
#include <string.h>

int is_balanced(const char *s) {
    /* TODO */
    (void) s;   /* remove this line */
    return 0;
}

int main(void) {
    char line[1000];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        printf("%s\n", is_balanced(line) ? "balanced" : "not balanced");
    }
    return 0;
}
