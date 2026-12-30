/*
 * Exercise 25-03: Ticket queue
 *
 * Task:
 *   Simulate a shop queue that holds at most 4 people, using a circular
 *   buffer (see the module README). Commands, one per line:
 *     join NAME   -> "NAME joined (K waiting)"  or  "queue full, NAME rejected"
 *     serve       -> "serving NAME"             or  "nobody to serve"
 *     show        -> "queue: A B C"  (front first; just "queue:" if empty)
 *
 * Example:
 *   input:  join ada
 *           join bob
 *           serve
 *           show
 *   output:
 *     ada joined (1 waiting)
 *     bob joined (2 waiting)
 *     serving ada
 *     queue: bob
 *
 * Check it:  tools/check.sh curriculum/25-stacks-and-queues/exercises/03-ticket-queue
 */
#include <stdio.h>
#include <string.h>

#define QUEUE_MAX 4

typedef struct {
    char names[QUEUE_MAX][32];
    int head;
    int count;
} Queue;

/* TODO: write enqueue and dequeue for a circular buffer */

int main(void) {
    Queue q = {.head = 0, .count = 0};
    char cmd[16], name[32];
    while (scanf("%15s", cmd) == 1) {
        /* TODO: handle join / serve / show */
        (void) q; (void) name;   /* remove this line */
    }
    return 0;
}
