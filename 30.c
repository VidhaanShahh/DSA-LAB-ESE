#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct Node{
    int data;
    struct Node * next;
};

struct Node* newNode(int x) {
    struct Node* t = (struct Node*)malloc(sizeof(struct Node));
    t->data = x;
    t->next = NULL;
    return t;
}

struct Node * push(struct Node * head, int k){
    if(head==NULL){
        return newNode(k);
    }
    struct Node * temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode(k);
    return head;
}
struct Node * pop(struct Node * head){
     if (head == NULL)
        return NULL;

    // Case 2: only one node
    if (head->next == NULL) {
        free(head);
        return NULL;
    }
    struct Node * temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    free(temp->next);
    temp->next=NULL;
    return head;
}
void display(struct Node * head){
    while(head!=NULL){
        printf("%d ",head->data);
        head=head->next;
    }
}
void displaytop(struct Node* head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    while (head->next != NULL) {
        head = head->next;
    }

    printf("Top = %d\n", head->data);
}

int main(){
    struct Node * head=newNode(1);
    head->next=newNode(2);
    display(head);
    push(head,3);
    display(head);
    pop(head);
    display(head);
    displaytop(head);
    return 0;
}