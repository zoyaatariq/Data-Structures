#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};


struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

int height(struct Node* root) {
    if (root == NULL) return 0;
    int lHeight = height(root->left);
    int rHeight = height(root->right);
    return (lHeight > rHeight ? lHeight : rHeight) + 1;
}

int main() {
    struct Node* root = createNode(10);
    root->left = createNode(20);
    root->right = createNode(30);
    root->left->left = createNode(40);
    root->left->right = createNode(50);

    printf("Height of the tree: %d\n", height(root));
    return 0;
}
