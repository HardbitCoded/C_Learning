/*
 * Exercise 24-02: List operations
 *
 * Task:
 *   push_back and free_list are given. Write:
 *     int   length(const Node *head)
 *     int   sum(const Node *head)
 *     int   contains(const Node *head, int value)     1 or 0
 *     Node *remove_value(Node *head, int value)       remove the FIRST node
 *                                                     with that value (free it);
 *                                                     return the new head
 *     Node *reverse(Node *head)                       reverse the list IN PLACE
 *                                                     (re-point the arrows, no
 *                                                     new nodes); return new head
 *
 *   main reads commands: add X, remove X, find X, reverse, print.
 *
 * Example:
 *   input:  add 1 add 2 add 3 print reverse print remove 2 print find 3
 *   output:
 *     list: 1 2 3 (length 3, sum 6)
 *     list: 3 2 1 (length 3, sum 6)
 *     list: 3 1 (length 2, sum 4)
 *     find 3: yes
 *
 * Hint for reverse: walk the list with three pointers: prev, cur, next.
 *
 * Check it:  tools/check.sh curriculum/24-linked-lists/exercises/02-list-operations
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

static Node *new_node(int value) {
    Node *n = malloc(sizeof *n);
    if (n == NULL) {
        exit(1);
    }
    n->value = value;
    n->next = NULL;
    return n;
}

Node *push_back(Node *head, int value) {
    Node *n = new_node(value);
    if (head == NULL) return n;
    Node *cur = head;
    while (cur->next != NULL) cur = cur->next;
    cur->next = n;
    return head;
}

void free_list(Node *head) {
    while (head != NULL) {
        Node *next = head->next;
        free(head);
        head = next;
    }
}

int length(const Node *head) {
    /* TODO */
    (void) head;   /* remove this line */
    return 0;
}

int sum(const Node *head) {
    /* TODO */
    (void) head;   /* remove this line */
    return 0;
}

int contains(const Node *head, int value) {
    /* TODO */
    (void) head; (void) value;   /* remove this line */
    return 0;
}

Node *remove_value(Node *head, int value) {
    /* TODO */
    (void) value;   /* remove this line */
    return head;
}

Node *reverse(Node *head) {
    /* TODO */
    return head;
}

int main(void) {
    Node *head = NULL;
    char cmd[16];
    int x;
    while (scanf("%15s", cmd) == 1) {
        if (strcmp(cmd, "add") == 0 && scanf("%d", &x) == 1) {
            head = push_back(head, x);
        } else if (strcmp(cmd, "remove") == 0 && scanf("%d", &x) == 1) {
            head = remove_value(head, x);
        } else if (strcmp(cmd, "find") == 0 && scanf("%d", &x) == 1) {
            printf("find %d: %s\n", x, contains(head, x) ? "yes" : "no");
        } else if (strcmp(cmd, "reverse") == 0) {
            head = reverse(head);
        } else if (strcmp(cmd, "print") == 0) {
            printf("list:");
            for (Node *c = head; c != NULL; c = c->next) printf(" %d", c->value);
            printf(" (length %d, sum %d)\n", length(head), sum(head));
        }
    }
    free_list(head);
    return 0;
}
