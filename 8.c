#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

struct Node{
    int val;
    struct Node* next;
};

struct Node * create(int v){
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->next = NULL;
    ptr->val = v;
    return ptr;
}

struct Node* reverse(struct Node * head){
    struct Node* prev = NULL;
    struct Node* curr = head;
    struct Node* n;
    while(curr != NULL){
        n = curr->next;
        curr->next = prev;
        prev = curr;
        curr = n;
    }
    return prev;   // New head
}

void display(struct Node * head){
    while(head != NULL){
        printf("%d ", head->val);
        head = head->next;
    }
}

bool isPalindrome(struct Node * head){
    if(head == NULL || head->next == NULL)
        return true;

    // Step 1: Find middle using slow & fast pointers
    struct Node *slow = head, *fast = head;

    while(fast->next != NULL && fast->next->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
    }

    // Step 2: Reverse second half
    struct Node *second = reverse(slow->next);

    // Step 3: Compare first half and second half
    struct Node *p1 = head;
    struct Node *p2 = second;

    while(p2 != NULL){
        if(p1->val != p2->val)
            return false;
        p1 = p1->next;
        p2 = p2->next;
    }

    return true;
}

int main(){
    struct Node * head = create(1);
    struct Node * second = create(2);
    head->next = second;
    struct Node * third = create(3);
    second->next = third;
    struct Node * fourth = create(2);
    third->next = fourth;
    struct Node * fifth = create(1);
    fourth->next = fifth;

    printf("List: ");
    display(head);

    if(isPalindrome(head)){
        printf("\nIs Palindrome\n");
    }
    else{
        printf("\nNot palindrome\n");
    }

    return 0;
}
