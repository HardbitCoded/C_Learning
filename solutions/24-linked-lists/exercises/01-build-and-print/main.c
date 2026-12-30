#include <stdio.h>
#include <stdlib.h>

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

Node *push_front(Node *head, int value) {
    Node *n = new_node(value);
    n->next = head;
    return n;
}

Node *push_back(Node *head, int value) {
    Node *n = new_node(value);
    if (head == NULL) {
        return n;
    }
    Node *cur = head;
    while (cur->next != NULL) {
        cur = cur->next;
    }
    cur->next = n;
    return head;
}

void print_list(const Node *head) {
    for (const Node *cur = head; cur != NULL; cur = cur->next) {
        printf(" %d", cur->value);
    }
    printf("\n");
}

void free_list(Node *head) {
    while (head != NULL) {
        Node *next = head->next;
        free(head);
        head = next;
    }
}

int main(void) {
    Node *front = NULL;   /* built with push_front */
    Node *back = NULL;    /* built with push_back  */
    int x;
    while (scanf("%d", &x) == 1) {
        front = push_front(front, x);
        back = push_back(back, x);
    }
    printf("front:");
    print_list(front);
    printf("back:");
    print_list(back);
    free_list(front);
    free_list(back);
    return 0;
}
