
#include <stdio.h>
#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int x) {
    if (rear == MAX - 1) { printf("Overflow!\n"); return; }
    if (front == -1) front = 0;
    queue[++rear] = x;
}

int dequeue() {
    if (front == -1 || front > rear) { printf("Underflow!\n"); return -1; }
    return queue[front++];
}

int findMax() {
    if (front == -1 || front > rear) return -1;
    int max = queue[front];
    for (int i = front + 1; i <= rear; i++)
        if (queue[i] > max) max = queue[i];
    return max;
}

int main() {
    enqueue(10);
    enqueue(50);
    enqueue(30);
    printf("Queue max element: %d\n", findMax());
    dequeue();
    printf("Queue max element after dequeue: %d\n", findMax());
    return 0;
}
