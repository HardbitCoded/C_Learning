#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("usage: sum <numbers...>\n");
        return 0;
    }
    long total = 0;
    for (int i = 1; i < argc; i++) {
        char *end;
        long n = strtol(argv[i], &end, 10);
        if (*argv[i] == '\0' || *end != '\0') {
            printf("not a number: %s\n", argv[i]);
        } else {
            total += n;
        }
    }
    printf("sum = %ld\n", total);
    return 0;
}
