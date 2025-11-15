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

struct Node* delete1(struct Node * head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    struct Node * temp=head;
    struct Node * temp1=head->next;
    while(temp1!=NULL){
        if(temp1->data==temp->data){
            temp->next=temp1->next;
            free(temp1);
            temp1=temp->next;
        }
        else{
            temp=temp1;
            temp1=temp->next;
        }
    }
    return head;
}
void display(struct Node * head){
    while(head!=NULL){
        printf("%d ",head->data);
        head=head->next;
    }
}
int main(){
    struct Node* head=newNode(1);
    head->next=newNode(1);
    head->next->next=newNode(1);
    display(head);
    delete1(head);
    display(head);
    return 0;
}