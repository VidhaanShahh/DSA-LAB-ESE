#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int val;
    struct Node* next;
};

// Create new node
struct Node* create(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

// Insert at end
struct Node* insertEnd(struct Node* head, int val) {
    struct Node* newNode = create(val);
    if (!head) return newNode;
    struct Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newNode;
    return head;
}

// Display linked list
void display(struct Node* head) {
    while (head) {
        printf("%d", head->val);
        if (head->next) printf(" -> ");
        head = head->next;
    }
    printf("\n");
}

// Reverse linked list
struct Node* reverse(struct Node* head) {
    struct Node* prev = NULL;
    struct Node* curr = head;
    while (curr) {
        struct Node* next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

// Add two numbers
struct Node* addTwoNumbers(struct Node* l1, struct Node* l2) {
    l1 = reverse(l1);
    l2 = reverse(l2);

    struct Node* result = NULL;
    int carry = 0;

    while (l1 || l2 || carry) {
        int sum = carry;
        if (l1) { sum += l1->val; l1 = l1->next; }
        if (l2) { sum += l2->val; l2 = l2->next; }

        carry = sum / 10;
        sum = sum % 10;

        result = insertEnd(result, sum);
    }

    result = reverse(result);
    return result;
}

int main() {
    // Example: 7 -> 2 -> 3 -> 3 + 5 -> 7 -> 4
    struct Node* operand1 = NULL;
    operand1 = insertEnd(operand1, 7);
    operand1 = insertEnd(operand1, 2);
    operand1 = insertEnd(operand1, 3);
    operand1 = insertEnd(operand1, 3);

    struct Node* operand2 = NULL;
    operand2 = insertEnd(operand2, 5);
    operand2 = insertEnd(operand2, 7);
    operand2 = insertEnd(operand2, 4);

    printf("Operand 1: ");
    display(operand1);
    printf("Operand 2: ");
    display(operand2);

    struct Node* result = addTwoNumbers(operand1, operand2);
    printf("Result: ");
    display(result);

    return 0;
}
