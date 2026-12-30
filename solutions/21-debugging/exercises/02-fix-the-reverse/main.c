#include <stdio.h>
#include <string.h>

void reverse(char s[]) {
    int left = 0;
    int right = (int) strlen(s) - 1;   /* bug 1: s[strlen(s)] is the '\0', not the last char */
    while (left < right) {
        char tmp = s[left];
        s[left] = s[right];
        s[right] = tmp;
        left++;
        right--;                       /* bug 2: right never moved */
    }
}

int main(void) {
    char line[100];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';   /* bug 3: the '\n' kept by fgets was reversed too */
        reverse(line);
        printf("%zu %s\n", strlen(line), line);
    }
    return 0;
}
