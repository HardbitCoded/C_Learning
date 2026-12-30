#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Tree {
    int value;
    struct Tree *left;
    struct Tree *right;
} Tree;

Tree *insert(Tree *root, int value) {
    if (root == NULL) {
        Tree *n = malloc(sizeof *n);
        if (n == NULL) exit(1);
        n->value = value;
        n->left = n->right = NULL;
        return n;
    }
    if (value < root->value) {
        root->left = insert(root->left, value);
    } else if (value > root->value) {
        root->right = insert(root->right, value);
    }
    return root;
}

int contains(const Tree *root, int value) {
    if (root == NULL) return 0;
    if (value == root->value) return 1;
    return value < root->value ? contains(root->left, value) : contains(root->right, value);
}

void print_in_order(const Tree *root) {
    if (root == NULL) return;
    print_in_order(root->left);
    printf(" %d", root->value);
    print_in_order(root->right);
}

int size(const Tree *root) {
    if (root == NULL) return 0;
    return 1 + size(root->left) + size(root->right);
}

int height(const Tree *root) {
    if (root == NULL) return 0;
    int l = height(root->left);
    int r = height(root->right);
    return 1 + (l > r ? l : r);
}

void free_tree(Tree *root) {
    if (root == NULL) return;
    free_tree(root->left);
    free_tree(root->right);
    free(root);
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
