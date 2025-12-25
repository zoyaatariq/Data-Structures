#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;


void enqueue(int x) {
    if ((front == 0 && rear == MAX - 1) || (rear + 1 == front)) {
        printf("Queue Overflow!\n");
        return;
    }
    if (front == -1) front = rear = 0;
    else if (rear == MAX - 1) rear = 0;
    else rear++;
    queue[rear] = x;
}


int dequeue() {
    if (front == -1) {
        printf("Queue Underflow!\n");
        return -1;
    }
    int val = queue[front];
    if (front == rear) front = rear = -1;
    else if (front == MAX - 1) front = 0;
    else front++;
    return val;
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Circular Queue: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    display();

    printf("Dequeued: %d\n", dequeue());
    display();

    enqueue(50);
    display();

    return 0;
}
