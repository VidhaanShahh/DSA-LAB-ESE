#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

// Create a new node
struct Node* newNode(int x) {
    struct Node* t = (struct Node*)malloc(sizeof(struct Node));
    t->data = x;
    t->left = t->right = NULL;
    return t;
}

// Insert in BST (recursive)
struct Node* insert(struct Node* root, int x) {
    if (root == NULL)
        return newNode(x);

    if (x < root->data)
        root->left = insert(root->left, x);
    else
        root->right = insert(root->right, x);

    return root;
}

// Print BST in descending order (Right → Node → Left)
void descending(struct Node* root) {
    if (root == NULL) return;

    descending(root->right);   // Visit right subtree first (bigger values)
    printf("%d ", root->data); // Print node
    descending(root->left);    // Visit left subtree
}

int main() {
    struct Node* root = NULL;

    // Insert values: BST will arrange them automatically
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    printf("BST in Descending Order:\n");
    descending(root);

    return 0;
}
