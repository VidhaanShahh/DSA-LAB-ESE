#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

// Create new node
struct Node* newNode(int x) {
    struct Node* t = (struct Node*)malloc(sizeof(struct Node));
    t->data = x;
    t->left = t->right = NULL;
    return t;
}

// Count leaf (terminal) nodes
int countLeaf(struct Node* root) {
    if (root == NULL) return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return countLeaf(root->left) + countLeaf(root->right);
}

// Count non-terminal (internal) nodes
int countNonLeaf(struct Node* root) {
    if (root == NULL) return 0;

    // If leaf node → not internal
    if (root->left == NULL && root->right == NULL)
        return 0;

    return 1 + countNonLeaf(root->left) + countNonLeaf(root->right);
}

// Count total nodes
int countTotal(struct Node* root) {
    if (root == NULL) return 0;

    return 1 + countTotal(root->left) + countTotal(root->right);
}

int main() {
    // Hardcoded Binary Tree
    /*
                1
              /   \
             2     3
            /     / \
           4     5   6
    */

    struct Node *root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->right->left = newNode(5);
    root->right->right = newNode(6);

    printf("Leaf (Terminal) Nodes = %d\n", countLeaf(root));
    printf("Non-Terminal Nodes  = %d\n", countNonLeaf(root));
    printf("Total Nodes         = %d\n", countTotal(root));

    return 0;
}
