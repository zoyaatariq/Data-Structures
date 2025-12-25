#include <stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;


void push(int x) {
    stack[++top] = x;
}

int pop() {
    return stack[top--];
}


int peek() {
    return stack[top];
}


int isEmpty() {
    return top == -1;
}

int main() {
    int arr[MAX], n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int nge[MAX]; 

    for (int i = n - 1; i >= 0; i--) {
        while (!isEmpty() && peek() <= arr[i])
            pop();

        if (isEmpty())
            nge[i] = -1;
        else
            nge[i] = peek();

        push(arr[i]);
    }

    printf("Next Greater Elements: ");
    for (int i = 0; i < n; i++)
        printf("%d ", nge[i]);
    printf("\n");

    return 0;
}
