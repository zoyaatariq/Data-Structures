#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

struct Node* insertBST(struct Node* root, int data) {
    if (!root) return createNode(data);
    if (data < root->data) root->left = insertBST(root->left, data);
    else if (data > root->data) root->right = insertBST(root->right, data);
    return root;
}


struct Node* findMin(struct Node* root) {
    while (root->left != NULL)
        root = root->left;
    return root;
}


struct Node* findMax(struct Node* root) {
    while (root->right != NULL)
        root = root->right;
    return root;
}

int main() {
    struct Node* root = NULL;
    int arr[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++)
        root = insertBST(root, arr[i]);

    printf("Minimum value: %d\n", findMin(root)->data);
    printf("Maximum value: %d\n", findMax(root)->data);

    return 0;
}
