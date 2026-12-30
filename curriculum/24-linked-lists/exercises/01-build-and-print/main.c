/*
 * Exercise 24-01: Build and print a linked list
 *
 * Task:
 *   Complete these functions for a singly linked list of ints:
 *     Node *push_front(Node *head, int value)  add at the front, return new head
 *     Node *push_back(Node *head, int value)   add at the end, return the head
 *     void  print_list(const Node *head)       print " v" for each value, then "\n"
 *     void  free_list(Node *head)              free every node
 *   main reads numbers and builds two lists.
 *
 * Example:
 *   input:  1 2 3
 *   output:
 *     front: 3 2 1
 *     back: 1 2 3
 *
 * Draw boxes and arrows on paper before writing each function!
 *
 * Check it:  tools/check.sh curriculum/24-linked-lists/exercises/01-build-and-print
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

Node *push_front(Node *head, int value) {
    /* TODO */
    (void) value;   /* remove this line */
    return head;
}

Node *push_back(Node *head, int value) {
    /* TODO: if the list is empty, the new node IS the list */
    (void) value;   /* remove this line */
    return head;
}

void print_list(const Node *head) {
    /* TODO */
    (void) head;   /* remove this line */
    printf("\n");
}

void free_list(Node *head) {
    /* TODO: save head->next BEFORE freeing head */
    (void) head;   /* remove this line */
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
