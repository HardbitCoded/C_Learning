/*
 * Exercise 26-02: Binary search tree
 *
 * Task:
 *   Write the BST functions (recursion makes them short!):
 *     Tree *insert(Tree *root, int value)    ignore duplicates; return root
 *     int   contains(const Tree *root, int value)
 *     void  print_in_order(const Tree *root) print " v" for each value, sorted
 *     int   size(const Tree *root)           number of nodes
 *     int   height(const Tree *root)         empty tree = 0, one node = 1
 *     void  free_tree(Tree *root)            free children BEFORE the node
 *   Commands: insert X, find X, print.
 *
 * Example:
 *   input:  insert 8 insert 3 insert 10 insert 1 insert 6 print find 6 find 7
 *   output:
 *     sorted: 1 3 6 8 10 (size 5, height 3)
 *     find 6: yes
 *     find 7: no
 *
 * Check it:  tools/check.sh curriculum/26-hash-tables-and-trees/exercises/02-bst
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Tree {
    int value;
    struct Tree *left;
    struct Tree *right;
} Tree;

Tree *insert(Tree *root, int value) {
    /* TODO */
    (void) value;   /* remove this line */
    return root;
}

int contains(const Tree *root, int value) {
    /* TODO */
    (void) root; (void) value;   /* remove this line */
    return 0;
}

void print_in_order(const Tree *root) {
    /* TODO */
    (void) root;   /* remove this line */
}

int size(const Tree *root) {
    /* TODO */
    (void) root;   /* remove this line */
    return 0;
}

int height(const Tree *root) {
    /* TODO */
    (void) root;   /* remove this line */
    return 0;
}

void free_tree(Tree *root) {
    /* TODO */
    (void) root;   /* remove this line */
}

int main(void) {
    Tree *root = NULL;
    char cmd[16];
    int x;
    while (scanf("%15s", cmd) == 1) {
        if (strcmp(cmd, "insert") == 0 && scanf("%d", &x) == 1) {
            root = insert(root, x);
        } else if (strcmp(cmd, "find") == 0 && scanf("%d", &x) == 1) {
            printf("find %d: %s\n", x, contains(root, x) ? "yes" : "no");
        } else if (strcmp(cmd, "print") == 0) {
            printf("sorted:");
            print_in_order(root);
            printf(" (size %d, height %d)\n", size(root), height(root));
        }
    }
    free_tree(root);
    return 0;
}
