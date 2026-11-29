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

struct Node* inorderPredecessor(struct Node* ptr) {
    if (ptr->lthread == 1)
        return ptr->left;
    ptr = ptr->left;
    while (ptr->rthread == 0)
        ptr = ptr->right;
    return ptr;
}

struct Node* insert(struct Node* root, int key) {
    struct Node *ptr = root, *parent = NULL;
    while (ptr != NULL) {
        if (key == ptr->data) return root;
        parent = ptr;
        if (key < ptr->data) {
            if (ptr->lthread == 0) ptr = ptr->left;
            else break;
        } else {
            if (ptr->rthread == 0) ptr = ptr->right;
            else break;
        }
    }
    struct Node* temp = createNode(key);
    if (parent == NULL) {
        root = temp;
    } else if (key < parent->data) {
        temp->left = parent->left;
        temp->right = parent;
        parent->lthread = 0;
        parent->left = temp;
    } else {
        temp->left = parent;
        temp->right = parent->right;
        parent->rthread = 0;
        parent->right = temp;
    }
    return root;
}

// Delete leaf node / node with one child handling via inorder predecessor/successor fix
struct Node* deleteNode(struct Node* root, int key) {
    struct Node *ptr = root, *parent = NULL;
    int found = 0;
    while (ptr != NULL) {
        if (key == ptr->data) { found = 1; break; }
        parent = ptr;
        if (key < ptr->data) {
            if (ptr->lthread == 0) ptr = ptr->left;
            else break;
        } else {
            if (ptr->rthread == 0) ptr = ptr->right;
            else break;
        }
    }
    if (!found) {
        printf("Key %d not found!\n", key);
        return root;
    }

    // Case 1: Leaf node
    if (ptr->lthread == 1 && ptr->rthread == 1) {
        if (parent == NULL) {
            free(ptr);
            return NULL;
        }
        if (parent->left == ptr) {
            parent->lthread = 1;
            parent->left = ptr->left;
        } else {
            parent->rthread = 1;
            parent->right = ptr->right;
        }
        free(ptr);
    }
    // Case 2: Node with only left child (right is thread)
    else if (ptr->lthread == 0 && ptr->rthread == 1) {
        struct Node* child = ptr->left;
        struct Node* pred = inorderPredecessor(ptr);
        struct Node* succ = inorderSuccessor(ptr);
        if (parent == NULL) {
            // child becomes root, fix its successor thread
            // find rightmost of child and point to succ
            struct Node* tmp = child;
            while (tmp->rthread == 0) tmp = tmp->right;
            tmp->right = succ;
            root = child;
        } else if (parent->left == ptr) {
            parent->left = child;
            // fix predecessor thread
            struct Node* tmp = child;
            while (tmp->rthread == 0) tmp = tmp->right;
            tmp->right = succ;
        } else {
            parent->right = child;
            struct Node* tmp = child;
            while (tmp->rthread == 0) tmp = tmp->right;
            tmp->right = succ;
        }
        free(ptr);
    }
    // Case 3: Node with only right child (left is thread)
    else if (ptr->lthread == 1 && ptr->rthread == 0) {
        struct Node* child = ptr->right;
        struct Node* pred = inorderPredecessor(ptr);
        struct Node* succ = inorderSuccessor(ptr);
        if (parent == NULL) {
            struct Node* tmp = child;
            while (tmp->lthread == 0) tmp = tmp->left;
            tmp->left = pred;
            root = child;
        } else if (parent->left == ptr) {
            parent->left = child;
            struct Node* tmp = child;
            while (tmp->lthread == 0) tmp = tmp->left;
            tmp->left = pred;
        } else {
            parent->right = child;
            struct Node* tmp = child;
            while (tmp->lthread == 0) tmp = tmp->left;
            tmp->left = pred;
        }
        free(ptr);
    }
    // Case 4: Two children - copy successor data and delete successor
    else {
        struct Node* succ = inorderSuccessor(ptr);
        int succData = succ->data;
        root = deleteNode(root, succData);
        ptr->data = succData;
    }
    return root;
}

void inorder(struct Node* root) {
    if (root == NULL) { printf("Tree is empty!\n"); return; }
    struct Node* ptr = root;
    while (ptr->lthread == 0) ptr = ptr->left;
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = inorderSuccessor(ptr);
    }
    printf("\n");
}

int main() {
    struct Node* root = NULL;
    int n, val, del;
    printf("How many values? ");
    scanf("%d", &n);
    printf("Enter %d values:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }
    printf("Before Delete: ");
    inorder(root);
    printf("Enter value to delete: ");
    scanf("%d", &del);
    root = deleteNode(root, del);
    printf("After Delete: ");
    inorder(root);
    return 0;
}