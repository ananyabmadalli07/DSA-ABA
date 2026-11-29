#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left, *right;
    int leftThread, rightThread;
} Node;

Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    newNode->leftThread = newNode->rightThread = 1;
    return newNode;
}

Node* leftMost(Node* n) {
    if (n == NULL) return NULL;
    while (n->left != NULL && n->leftThread == 0)
        n = n->left;
    return n;
}

void inorder(Node* root) {
    if (root == NULL) return;
    Node* cur = leftMost(root);
    while (cur != NULL) {
        printf("%d ", cur->data);
        if (cur->rightThread == 1) cur = cur->right;
        else cur = leftMost(cur->right);
    }
}

int main() {
    Node *root = createNode(10);
    Node *n5 = createNode(5), *n15 = createNode(15);
    Node *n2 = createNode(2), *n7 = createNode(7);
    Node *n12 = createNode(12), *n20 = createNode(20);

    root->left = n5; root->leftThread = 0;
    root->right = n15; root->rightThread = 0;
    n5->left = n2; n5->leftThread = 0;
    n5->right = n7; n5->rightThread = 0;
    n15->left = n12; n15->leftThread = 0;
    n15->right = n20; n15->rightThread = 0;

    n2->right = n5; n7->right = root;
    n12->right = n15; n20->right = NULL;

    printf("Inorder Traversal: ");
    inorder(root);
    printf("\n");
    return 0;
}