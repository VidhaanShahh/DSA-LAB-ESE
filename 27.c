#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

// Create new node
struct Node* newNode(int x) {
    struct Node* t = (struct Node*)malloc(sizeof(struct Node));
    t->data = x;
    t->next = NULL;
    return t;
}

/*************  a. CREATE (recursive insert at end)  *************/
struct Node* createRec(struct Node* head, int x) {
    if (head == NULL)  
        return newNode(x);

    head->next = createRec(head->next, x);
    return head;
}

/*************  b. DISPLAY (recursive)  *************/
void displayRec(struct Node* head) {
    if (head == NULL) return;
    printf("%d ", head->data);
    displayRec(head->next);
}

/*************  c. LENGTH (recursive)  *************/
int lengthRec(struct Node* head) {
    if (head == NULL) return 0;
    return 1 + lengthRec(head->next);
}

/*************  d. REVERSE (recursive)  *************/
struct Node* reverseRec(struct Node* head) {
    if (head == NULL || head->next == NULL)
        return head;

    struct Node* newHead = reverseRec(head->next);

    head->next->next = head;   // Reverse link
    head->next = NULL;         // Break old link
    return newHead;
}

/*************  MAIN *************/
int main() {
    struct Node* head = NULL;

    // Creating list: 1 2 3 4
    head = createRec(head, 1);
    head = createRec(head, 2);
    head = createRec(head, 3);
    head = createRec(head, 4);

    printf("List: ");
    displayRec(head);

    printf("\nLength: %d", lengthRec(head));

    head = reverseRec(head);

    printf("\nReversed List: ");
    displayRec(head);

    return 0;
}
