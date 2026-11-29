#include <stdio.h>
#include <stdlib.h>

struct Node {
  int data;
  struct Node *left, *right;
  int rthread;
};

struct Node* newNode(int data) {
  struct Node* n = (struct Node*)malloc(sizeof(struct Node));
  n->data = data;
  n->left = n->right = NULL;
  n->rthread = 1;
  return n;
}

void inorderThreaded(struct Node *root) {
  struct Node *curr = root;
  while(curr->left != NULL) curr = curr->left;
  while(curr != NULL) {
    printf("%d ", curr->data);
    if(curr->rthread == 1) curr = curr->right;
    else {
      curr = curr->right;
      while(curr != NULL && curr->left != NULL) curr = curr->left;
    }
  }
}

int main() {
  struct Node *root = newNode(20);
  root->left = newNode(10);
  root->right = newNode(30);
  root->rthread = 0;
  root->left->right = root;
  printf("Inorder: ");
  inorderThreaded(root);
  return 0;
}