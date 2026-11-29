#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
    int lthread, rthread;
};

struct Node* createNode(int data) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = data;
    temp->left = temp->right = NULL;
    temp->lthread = temp->rthread = 1;
    return temp;
}

struct Node* inorderSuccessor(struct Node* ptr) {
    if (ptr->rthread == 1)
        return ptr->right;
    ptr = ptr->right;
    while (ptr->lthread == 0)
        ptr = ptr->left;
    return ptr;
}

struct Node* insert(struct Node* root, int key) {
    struct Node *ptr = root;
    struct Node *parent = NULL;

    while (ptr != NULL) {
        if (key == ptr->data) {
            printf("Duplicate key! Not inserted.\n");
            return root;
        }
        parent = ptr;
        if (key < ptr->data) {
            if (ptr->lthread == 0)
                ptr = ptr->left;
            else
                break;
        } else {
            if (ptr->rthread == 0)
                ptr = ptr->right;
            else
                break;
        }
    }

    struct Node* temp = createNode(key);

    if (parent == NULL) {
        root = temp;
        temp->left = temp->right = NULL;
    }
    else if (key < parent->data) {
        temp->left = parent->left;
        temp->right = parent;
        parent->lthread = 0;
        parent->left = temp;
    }
    else {
        temp->left = parent;
        temp->right = parent->right;
        parent->rthread = 0;
        parent->right = temp;
    }
    return root;
}

void inorder(struct Node* root) {
    if (root == NULL) {
        printf("Tree is empty!\n");
        return;
    }
    struct Node* ptr = root;
    while (ptr->lthread == 0)
        ptr = ptr->left;

    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = inorderSuccessor(ptr);
    }
    printf("\n");
}

int main() {
    struct Node* root = NULL;
    int n, val;

    printf("How many values to insert? ");
    scanf("%d", &n);

    printf("Enter %d values:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }

    printf("Inorder Traversal (Threaded): ");
    inorder(root);
    return 0;
}