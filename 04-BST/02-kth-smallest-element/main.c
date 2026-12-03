#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct Node* insert(struct Node* root, int val) {
    if (root == NULL) return createNode(val);
    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    return root;
}

void inorder(struct Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int count = 0;
int result = -1;

void kthSmallest(struct Node* root, int k) {
    if (root == NULL || result != -1) return;
    kthSmallest(root->left, k);
    count++;
    if (count == k) {
        result = root->data;
        return;
    }
    kthSmallest(root->right, k);
}

int main() {
    struct Node* root = NULL;
    int n, val, k;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter %d values: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }

    printf("Inorder Traversal: ");
    inorder(root);
    printf("\n");

    printf("Enter K: ");
    scanf("%d", &k);

    kthSmallest(root, k);

    if (result != -1)
        printf("%dth Smallest Element: %d\n", k, result);
    else
        printf("Invalid K! K is greater than number of nodes.\n");

    return 0;
}