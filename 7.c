#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define SIZE 5    // Size of circular queue

int queue[SIZE];
int front = -1;
int rear  = -1;

/************** isEmpty **************/
bool isEmpty() {
    return (front == -1);
}

/************** isFull ****************/
bool isFull() {
    return ( (rear + 1) % SIZE == front );
}

/************** enqueue ***************/
void enqueue(int x) {
    if (isFull()) {
        printf("Queue is FULL!\n");
        return;
    }

    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % SIZE;
    }

    queue[rear] = x;
    printf("%d enqueued\n", x);
}

/************** dequeue ***************/
int dequeue() {
    if (isEmpty()) {
        printf("Queue is EMPTY!\n");
        return -1;
    }

    int val = queue[front];

    if (front == rear) {   // Only one element left
        front = rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }

    return val;
}

/************** front element ***********/
int frontElement() {
    if (isEmpty()) {
        printf("Queue is EMPTY!\n");
        return -1;
    }
    return queue[front];
}

/************** rear element ***********/
int rearElement() {
    if (isEmpty()) {
        printf("Queue is EMPTY!\n");
        return -1;
    }
    return queue[rear];
}

/************** display **************/
void display() {
    if (isEmpty()) {
        printf("Queue is EMPTY!\n");
        return;
    }

    printf("Queue: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

/************** MAIN **************/
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);  // queue full

    display();

    printf("Dequeued: %d\n", dequeue());
    printf("Dequeued: %d\n", dequeue());

    enqueue(60);
    enqueue(70);

    display();

    printf("Front: %d\n", frontElement());
    printf("Rear: %d\n", rearElement());

    return 0;
}
