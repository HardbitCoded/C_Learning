#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char *words[100];
    int count = 0;
    char buffer[64];

    while (count < 100 && scanf("%63s", buffer) == 1) {
        words[count] = malloc(strlen(buffer) + 1);   /* bug 1: no room for the '\0' */
        if (words[count] == NULL) return 1;
        strcpy(words[count], buffer);
        count++;
    }

    int longest = 0;
    for (int i = 0; i < count; i++) {
        printf("%s %zu\n", words[i], strlen(words[i]));
        if (strlen(words[i]) > strlen(words[longest])) {
            longest = i;
        }
        /* bug 2: freeing here meant words[longest] was used after free (and freed twice) */
    }
    if (count > 0) {
        printf("longest: %s\n", words[longest]);
    }
    for (int i = 0; i < count; i++) {   /* bug 3: <= freed one pointer too many */
        free(words[i]);
    }
    return 0;
}
