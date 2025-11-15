#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// Create node
struct Node* newNode(int x) {
    struct Node* t = (struct Node*)malloc(sizeof(struct Node));
    t->data = x;
    t->next = NULL;
    return t;
}

int isPalindrome(struct Node* head) {
    int arr[1000];  // store values
    int n = 0;

    // Step 1: copy list into array
    struct Node* temp = head;
    while (temp != NULL) {
        arr[n++] = temp->data;
        temp = temp->next;
    }

    // Step 2: check palindrome
    int i = 0, j = n - 1;
    while (i < j) {
        if (arr[i] != arr[j])
            return 0;
        i++;
        j--;
    }
    return 1;
}

int main() {
    // Example: 1 → 2 → 1
    struct Node* head = newNode(1);
    head->next = newNode(2);
    head->next->next = newNode(1);

    if (isPalindrome(head))
        printf("1 (Palindrome)\n");
    else
        printf("0 (Not Palindrome)\n");

    return 0;
}
