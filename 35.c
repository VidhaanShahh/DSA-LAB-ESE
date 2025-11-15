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

/************* 1. CHECK IF TWO TREES ARE EQUAL *************/
int isEqual(struct Node* r1, struct Node* r2) {
    if (r1 == NULL && r2 == NULL)
        return 1;

    if (r1 == NULL || r2 == NULL)
        return 0;

    return (r1->data == r2->data &&
            isEqual(r1->left, r2->left) &&
            isEqual(r1->right, r2->right));
}

/************* 2. MAKE MIRROR (Recursive) *************/
struct Node* mirror(struct Node* root) {
    if (root == NULL) return NULL;

    struct Node* temp = root->left;
    root->left = mirror(root->right);
    root->right = mirror(temp);

    return root;
}

/************* DISPLAY TREE (Inorder) *************/
void inorder(struct Node* root) {
    if (!root) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

/************* MAIN *************/
int main() {

    // ---------------- HARD CODED TREE 1 ----------------
    struct Node* root1 = newNode(1);
    root1->left = newNode(2);
    root1->right = newNode(3);
    root1->left->left = newNode(4);
    root1->left->right = newNode(5);

    // ---------------- HARD CODED TREE 2 ----------------
    struct Node* root2 = newNode(1);
    root2->left = newNode(2);
    root2->right = newNode(3);
    root2->left->left = newNode(4);
    root2->left->right = newNode(5);

    // 1. Check if equal
    if (isEqual(root1, root2))
        printf("Trees are Equal\n");
    else
        printf("Trees are NOT Equal\n");

    // 2. Make mirror image of Tree 1
    mirror(root1);

    printf("Mirror of Tree 1 (Inorder): ");
    inorder(root1);

    return 0;
}
