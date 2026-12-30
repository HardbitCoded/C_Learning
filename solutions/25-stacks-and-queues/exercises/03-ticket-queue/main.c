#include <stdio.h>
#include <string.h>

#define QUEUE_MAX 4

typedef struct {
    char names[QUEUE_MAX][32];
    int head;
    int count;
} Queue;

static int enqueue(Queue *q, const char *name) {
    if (q->count == QUEUE_MAX) return 0;
    int tail = (q->head + q->count) % QUEUE_MAX;
    snprintf(q->names[tail], sizeof q->names[tail], "%s", name);
    q->count++;
    return 1;
}

static int dequeue(Queue *q, char *out, size_t size) {
    if (q->count == 0) return 0;
    snprintf(out, size, "%s", q->names[q->head]);
    q->head = (q->head + 1) % QUEUE_MAX;
    q->count--;
    return 1;
}

int main(void) {
    Queue q = {.head = 0, .count = 0};
    char cmd[16], name[32];
    while (scanf("%15s", cmd) == 1) {
        if (strcmp(cmd, "join") == 0 && scanf("%31s", name) == 1) {
            if (enqueue(&q, name)) {
                printf("%s joined (%d waiting)\n", name, q.count);
            } else {
                printf("queue full, %s rejected\n", name);
            }
        } else if (strcmp(cmd, "serve") == 0) {
            if (dequeue(&q, name, sizeof name)) {
                printf("serving %s\n", name);
            } else {
                printf("nobody to serve\n");
            }
        } else if (strcmp(cmd, "show") == 0) {
            printf("queue:");
            for (int i = 0; i < q.count; i++) {
                printf(" %s", q.names[(q.head + i) % QUEUE_MAX]);
            }
            printf("\n");
        }
    }
    return 0;
}
