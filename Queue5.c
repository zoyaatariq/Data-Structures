#include <stdio.h>
#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int x) { queue[++rear] = x; if (front == -1) front = 0; }
int dequeue() { return queue[front++]; }

int isEmpty() { return front > rear || front == -1; }

void reverseQueue() {
    if (isEmpty()) return;
    int x = dequeue();
    reverseQueue();
    enqueue(x);
}

void display() {
    printf("Queue: ");
    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    reverseQueue();
    printf("Reversed ");
    display();
    return 0;
}
