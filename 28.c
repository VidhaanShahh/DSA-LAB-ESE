#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// Create new node
struct Node* newNode(int x) {
    struct Node* t = (struct Node*)malloc(sizeof(struct Node));
    t->data = x;
    t->next = NULL;
    return t;
}

// Insert in ascending order
struct Node* insertAsc(struct Node* head, int x) {
    struct Node* t = newNode(x);

    if (head == NULL || x < head->data) {
        t->next = head;
        return t;
    }

    struct Node* curr = head;
    while (curr->next != NULL && curr->next->data < x)
        curr = curr->next;

    t->next = curr->next;
    curr->next = t;

    return head;
}

// Display list
void display(struct Node* head) {
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

/***********************
  a. MERGE TWO SORTED LISTS
************************/
struct Node* merge(struct Node* a, struct Node* b) {
    if (!a) return b;
    if (!b) return a;

    struct Node* result = NULL;

    if (a->data < b->data) {
        result = a;
        result->next = merge(a->next, b);
    } else {
        result = b;
        result->next = merge(a, b->next);
    }
    return result;
}

/***********************
  b. CHECK IF EQUAL
************************/
int isEqual(struct Node* a, struct Node* b) {
    while (a != NULL && b != NULL) {
        if (a->data != b->data)
            return 0;
        a = a->next;
        b = b->next;
    }
    return (a == NULL && b == NULL);
}

/***********************
  c. COPY LINKED LIST
************************/
struct Node* copyList(struct Node* head) {
    if (head == NULL) return NULL;

    struct Node* newHead = newNode(head->data);
    newHead->next = copyList(head->next);
    return newHead;
}

/***********************
  MAIN FUNCTION
************************/
int main() {
    struct Node *L1 = NULL, *L2 = NULL;

    // Create sorted list L1: 1 3 5
    L1 = insertAsc(L1, 3);
    L1 = insertAsc(L1, 1);
    L1 = insertAsc(L1, 5);

    // Create sorted list L2: 2 4 6
    L2 = insertAsc(L2, 4);
    L2 = insertAsc(L2, 2);
    L2 = insertAsc(L2, 6);

    printf("List 1: ");
    display(L1);

    printf("List 2: ");
    display(L2);

    // (a) Merge
    struct Node* merged = merge(L1, L2);
    printf("\nMerged List: ");
    display(merged);

    // (b) Check if equal
    printf("\nAre L1 and L2 equal? %s\n", isEqual(L1, L2) ? "YES" : "NO");

    // (c) Copy list
    struct Node* copy = copyList(merged);
    printf("\nCopied List: ");
    display(copy);

    return 0;
}
