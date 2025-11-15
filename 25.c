struct Node* rotate(struct Node* head, int k){
    if(!head || !head->next || k==0) return head;

    // Find length and last node
    int len = 1;
    struct Node* temp = head;
    while(temp->next){
        temp = temp->next;
        len++;
    }

    // Make the list circular
    temp->next = head;

    k = k % len;
    int steps = len - k;

    struct Node* newTail = head;
    for(int i=1; i<steps; i++){
        newTail = newTail->next;
    }

    struct Node* newHead = newTail->next;
    newTail->next = NULL; // break the circle

    return newHead;
}
