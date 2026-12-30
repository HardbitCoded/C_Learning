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
    int n = 0;
    for (; head != NULL; head = head->next) n++;
    return n;
}

int sum(const Node *head) {
    int total = 0;
    for (; head != NULL; head = head->next) total += head->value;
    return total;
}

int contains(const Node *head, int value) {
    for (; head != NULL; head = head->next) {
        if (head->value == value) return 1;
    }
    return 0;
}

Node *remove_value(Node *head, int value) {
    Node *prev = NULL, *cur = head;
    while (cur != NULL && cur->value != value) {
        prev = cur;
        cur = cur->next;
    }
    if (cur == NULL) return head;
    if (prev == NULL) {
        head = cur->next;
    } else {
        prev->next = cur->next;
    }
    free(cur);
    return head;
}

Node *reverse(Node *head) {
    Node *prev = NULL;
    Node *cur = head;
    while (cur != NULL) {
        Node *next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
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
