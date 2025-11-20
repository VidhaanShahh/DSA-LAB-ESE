#include<stdio.h>
#include<stdlib.h>

struct Node{
    int c; // coefficient
    int e; // exponent
    struct Node *next;
};

struct Node* create(int c1, int e1){
    struct Node *new = (struct Node*)malloc(sizeof(struct Node));
    new->c = c1;
    new->e = e1;
    new->next = NULL;
    return new;
}

// Insert at end
struct Node* insertEnd(struct Node* head, int c, int e){
    struct Node* temp = create(c,e);

    if(head == NULL)  
        return temp;

    struct Node* p = head;
    while(p->next != NULL)
        p = p->next;

    p->next = temp;
    return head;
}

// Create polynomial
struct Node* createPoly(){
    struct Node* head = NULL;

    while(1){
        int n;
        printf("Do you want to add a term? (1=yes, 0=no):\n");
        scanf("%d", &n);

        if(n == 0)
            break;

        int c,e;
        printf("Enter coefficient & exponent:\n");
        scanf("%d %d", &c, &e);

        head = insertEnd(head, c, e);
    }
    return head;
}
struct Node* add(struct Node* poly1, struct Node* poly2) {
    struct Node* sum = NULL;

    while (poly1 != NULL && poly2 != NULL) {

        if (poly1->e == poly2->e) {
            sum = insertEnd(sum, poly1->c + poly2->c, poly1->e);
            poly1 = poly1->next;
            poly2 = poly2->next;
        }
        else if (poly1->e > poly2->e) {
            sum = insertEnd(sum, poly1->c, poly1->e);
            poly1 = poly1->next;
        }
        else { // poly2->e > poly1->e
            sum = insertEnd(sum, poly2->c, poly2->e);
            poly2 = poly2->next;
        }
    }

    // Add remaining terms of poly1
    while (poly1 != NULL) {
        sum = insertEnd(sum, poly1->c, poly1->e);
        poly1 = poly1->next;
    }

    // Add remaining terms of poly2
    while (poly2 != NULL) {
        sum = insertEnd(sum, poly2->c, poly2->e);
        poly2 = poly2->next;
    }

    return sum;
}
void display(struct Node* head){
    while(head != NULL){
        printf("%dx^%d ", head->c, head->e);
        if(head->next != NULL) printf("+ ");
        head = head->next;
    }
    printf("\n");
}

int main(){
    struct Node* poly1 = createPoly();
    printf("Polynomial 1:-:\n");
    display(poly1);
    struct Node* poly2 = createPoly();
    printf("Polynomial 2:-:\n");
    display(poly2);
    struct Node* sum=add(poly1,poly2);
    printf("Sum:-:\n");
    display(sum);
    return 0;
}

struct Node* multiply(struct Node* p1, struct Node* p2) {
    struct Node* result = NULL;

    for (struct Node* a = p1; a != NULL; a = a->next) {
        for (struct Node* b = p2; b != NULL; b = b->next) {
            int c = a->coef * b->coef;
            int e = a->exp + b->exp;

            result = insert(result, c, e);
        }
    }

    return result;
}