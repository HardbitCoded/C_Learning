#include <stdio.h>
#include <string.h>

int is_balanced(const char *s) {
    char stack[1000];
    int top = 0;
    for (; *s != '\0'; s++) {
        char c = *s;
        if (c == '(' || c == '[' || c == '{') {
            stack[top++] = c;
        } else if (c == ')' || c == ']' || c == '}') {
            if (top == 0) return 0;
            char open = stack[--top];
            if ((c == ')' && open != '(') || (c == ']' && open != '[') || (c == '}' && open != '{')) {
                return 0;
            }
        }
    }
    return top == 0;
}

int main(void) {
    char line[1000];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        printf("%s\n", is_balanced(line) ? "balanced" : "not balanced");
    }
    return 0;
}
