#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int npl; // Null Path Length
    struct Node *left, *right;
};

struct Node* createNode(int key) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = key;
    newNode->npl = 0;
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct Node* merge(struct Node* h1, struct Node* h2) {
    if (h1 == NULL) return h2;
    if (h2 == NULL) return h1;

    // Ensure h1 has smaller root (Min-Heap)
    if (h1->data > h2->data) {
        struct Node* temp = h1;
        h1 = h2;
        h2 = temp;
    }

    // Merge h2 with right child of h1
    h1->right = merge(h1->right, h2);

    // Swap if left NPL < right NPL to maintain Leftist property
    int leftNPL = (h1->left == NULL) ? -1 : h1->left->npl;
    int rightNPL = (h1->right == NULL) ? -1 : h1->right->npl;

    if (leftNPL < rightNPL) {
        struct Node* temp = h1->left;
        h1->left = h1->right;
        h1->right = temp;
    }

    // Update NPL
    h1->npl = (h1->right == NULL) ? 0 : h1->right->npl + 1;
    return h1;
}

struct Node* insertNode(struct Node* root, int key) {
    struct Node* newNode = createNode(key);
    return merge(root, newNode);
}

struct Node* deleteMin(struct Node* root, int *deleted) {
    if (root == NULL) {
        printf("Heap is Empty!\n");
        return NULL;
    }
    *deleted = root->data;
    struct Node* newRoot = merge(root->left, root->right);
    free(root);
    printf("%d deleted (Min element)\n", *deleted);
    return newRoot;
}

void inorder(struct Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d(npl=%d) ", root->data, root->npl);
    inorder(root->right);
}

void display(struct Node* root) {
    if (root == NULL) {
        printf("Heap is Empty!\n");
        return;
    }
    printf("Inorder (data(npl)): ");
    inorder(root);
    printf("\nRoot = %d\n", root->data);
}

int main() {
    struct Node* root = NULL;
    int choice, key, deleted;

    while (1) {
        printf("\n--- Leftist Heap ---\n");
        printf("1. Insert\n2. Delete Min\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter key to insert: ");
                scanf("%d", &key);
                root = insertNode(root, key);
                printf("%d inserted\n", key);
                break;
            case 2:
                root = deleteMin(root, &deleted);
                break;
            case 3:
                display(root);
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}