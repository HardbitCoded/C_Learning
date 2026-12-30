#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 500

/* Returns 1 and stores the result on success, 0 on any error. */
static int evaluate(char *line, double *result) {
    double stack[MAX];
    int top = 0;
    for (char *tok = strtok(line, " \t"); tok != NULL; tok = strtok(NULL, " \t")) {
        if (strlen(tok) == 1 && strchr("+-*/", tok[0]) != NULL) {
            if (top < 2) return 0;
            double b = stack[--top];
            double a = stack[--top];
            double r;
            switch (tok[0]) {
                case '+': r = a + b; break;
                case '-': r = a - b; break;
                case '*': r = a * b; break;
                default:
                    if (b == 0) return 0;
                    r = a / b;
                    break;
            }
            stack[top++] = r;
        } else {
            char *end;
            double v = strtod(tok, &end);
            if (*end != '\0' || top == MAX) return 0;
            stack[top++] = v;
        }
    }
    if (top != 1) return 0;
    *result = stack[0];
    return 1;
}

int main(void) {
    char line[1000];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        double result;
        if (evaluate(line, &result)) {
            printf("%.2f\n", result);
        } else {
            printf("error\n");
        }
    }
    return 0;
}
