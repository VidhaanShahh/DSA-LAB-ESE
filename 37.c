#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Create new node
struct Node* newNode(int x) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->left = temp->right = NULL;
    return temp;
}

// Non-recursive inorder traversal using stack
void inorderNonRec(struct Node* root) {
    struct Node* stack[100];
    int top = -1;
    struct Node* curr = root;

    while (curr != NULL || top != -1) {

        // Go to the leftmost node
        while (curr != NULL) {
            stack[++top] = curr;    // push to stack
            curr = curr->left;
        }

        // Pop from stack and print
        curr = stack[top--];
        printf("%d ", curr->data);

        // Now go to right subtree
        curr = curr->right;
    }
}

int main() {
    // Hardcoded binary tree
    struct Node* root = newNode(10);
    root->left = newNode(5);
    root->right = newNode(15);
    root->left->left = newNode(2);
    root->left->right = newNode(7);
    root->right->left = newNode(12);
    root->right->right = newNode(20);

    printf("Non-Recursive Inorder Traversal: ");
    inorderNonRec(root);

    return 0;
}
