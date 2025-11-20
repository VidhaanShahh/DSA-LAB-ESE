#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int val;
    struct Node* next;
};

// Create a new node
struct Node* create(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

// Insert at end of list
struct Node* insertEnd(struct Node* head, int val) {
    struct Node* newNode = create(val);
    if (head == NULL) return newNode;

    struct Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    return head;
}

// Display list
void display(struct Node* head) {
    while (head != NULL) {
        printf("%d", head->val);
        if (head->next != NULL) printf(" -> ");
        head = head->next;
    }
    printf("\n");
}

// Partition list around x
struct Node* partition(struct Node* head, int x) {
    struct Node *beforeHead = NULL, *beforeTail = NULL;
    struct Node *afterHead = NULL, *afterTail = NULL;

    struct Node* curr = head;

    while (curr != NULL) {
        struct Node* nextNode = curr->next;
        curr->next = NULL; // disconnect

        if (curr->val < x) {
            // Insert into before list
            if (beforeHead == NULL) {
                beforeHead = beforeTail = curr;
            } else {
                beforeTail->next = curr;
                beforeTail = curr;
            }
        } else {
            // Insert into after list (val >= x)
            if (afterHead == NULL) {
                afterHead = afterTail = curr;
            } else {
                afterTail->next = curr;
                afterTail = curr;
            }
        }

        curr = nextNode;
    }

    // Combine before and after lists
    if (beforeTail != NULL) {
        beforeTail->next = afterHead;
        return beforeHead;
    } else {
        return afterHead;
    }
}

int main() {
    struct Node* head = NULL;

    // Example input: 1 -> 5 -> 3 -> 2 -> 4 -> 2
    head = insertEnd(head, 1);
    head = insertEnd(head, 5);
    head = insertEnd(head, 3);
    head = insertEnd(head, 2);
    head = insertEnd(head, 4);
    head = insertEnd(head, 2);

    int x = 3;

    printf("Original List: ");
    display(head);

    head = partition(head, x);

    printf("Partitioned List around %d: ", x);
    display(head);

    return 0;
}
