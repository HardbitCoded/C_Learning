#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("\n");
        return 0;
    }
    int *values = malloc(n * sizeof *values);
    if (values == NULL) {
        fprintf(stderr, "out of memory\n");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    for (int i = n - 1; i >= 0; i--) {
        printf("%d%s", values[i], i > 0 ? " " : "\n");
    }
    free(values);
    return 0;
}
