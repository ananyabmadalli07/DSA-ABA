#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int npl;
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

    if (h1->data > h2->data) {
        struct Node* temp = h1;
        h1 = h2;
        h2 = temp;
    }

    h1->right = merge(h1->right, h2);

    int leftNPL = (h1->left == NULL) ? -1 : h1->left->npl;
    int rightNPL = (h1->right == NULL) ? -1 : h1->right->npl;

    if (leftNPL < rightNPL) {
        struct Node* temp = h1->left;
        h1->left = h1->right;
        h1->right = temp;
    }

    h1->npl = (h1->right == NULL) ? 0 : h1->right->npl + 1;
    return h1;
}

struct Node* insertNode(struct Node* root, int key) {
    return merge(root, createNode(key));
}

struct Node* buildHeap(int arr[], int n) {
    struct Node* root = NULL;
    for (int i = 0; i < n; i++)
        root = insertNode(root, arr[i]);
    return root;
}

void preorder(struct Node* root) {
    if (root == NULL) return;
    printf("%d(npl=%d) ", root->data, root->npl);
    preorder(root->left);
    preorder(root->right);
}

void display(struct Node* root, char* name) {
    if (root == NULL) {
        printf("%s is Empty!\n", name);
        return;
    }
    printf("%s Preorder: ", name);
    preorder(root);
    printf("\n%s Root (Min) = %d\n", name, root->data);
}

int main() {
    struct Node* heap1 = NULL;
    struct Node* heap2 = NULL;
    struct Node* merged = NULL;
    int choice, key, n;

    while (1) {
        printf("\n--- Merge Two Leftist Heaps ---\n");
        printf("1. Insert into Heap 1\n");
        printf("2. Insert into Heap 2\n");
        printf("3. Display Heap 1\n");
        printf("4. Display Heap 2\n");
        printf("5. Merge Heap1 + Heap2\n");
        printf("6. Display Merged Heap\n");
        printf("7. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter key for Heap 1: ");
                scanf("%d", &key);
                heap1 = insertNode(heap1, key);
                printf("%d inserted into Heap 1\n", key);
                break;
            case 2:
                printf("Enter key for Heap 2: ");
                scanf("%d", &key);
                heap2 = insertNode(heap2, key);
                printf("%d inserted into Heap 2\n", key);
                break;
            case 3:
                display(heap1, "Heap 1");
                break;
            case 4:
                display(heap2, "Heap 2");
                break;
            case 5:
                merged = merge(heap1, heap2);
                printf("Heaps Merged Successfully! New Root (Min) = %d\n", merged->data);
                heap1 = heap2 = NULL;
                break;
            case 6:
                display(merged, "Merged Heap");
                break;
            case 7:
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}