#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node * create(int k){
    struct Node * newNode=(struct Node *)malloc(sizeof(struct Node));
    newNode->prev=NULL;
    newNode->data=k;
    newNode->next=NULL;
    return newNode;
}
struct Node * insertAfterPosition(struct Node * head, int n, int position){
    struct Node * temp=head;
    for(int i=1;i<position;i++){
        temp=temp->next;
    }
    struct Node * ptr=create(n);
    ptr->next=temp->next;
    ptr->prev=temp;
    temp->next=ptr;
    return head;
}

void display(struct Node * head){
    while(head!=NULL){
        printf("%d",head->data);
        head=head->next;
    }
    printf("\n");
}
void sortList(struct Node* head) {
    if (head == NULL) return;

    struct Node *i, *j;
    for (i = head; i->next != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                int temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}
int main(){
    struct Node * head=create(1);
    struct Node * second=create(3);
    head->next=second;
    second->prev=head;
    struct Node * third=create(2);
    second->next=third;
    third->prev=second;
    display(head);
    insertAfterPosition(head, 4,2);
    insertAfterPosition(head,5,4);
    display(head);
    sortList(head);
    display(head);
    return 0;
}