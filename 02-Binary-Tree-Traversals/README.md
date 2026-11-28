# Problem 1: Binary Tree Traversals

## 1. Problem Statement
Given a Binary Tree, perform Inorder, Preorder and Postorder traversals and print the nodes in each order.

Input tree:
        1
       / \
      2   3
     / \
    4   5

## 2. Algorithm

**Inorder (Left -> Root -> Right):**
1. Recursively traverse Left subtree
2. Visit Root node
3. Recursively traverse Right subtree

**Preorder (Root -> Left -> Right):**
1. Visit Root node
2. Recursively traverse Left subtree
3. Recursively traverse Right subtree

**Postorder (Left -> Right -> Root):**
1. Recursively traverse Left subtree
2. Recursively traverse Right subtree
3. Visit Root node

## 3. Source Code
- inorder.py - Inorder Traversal
- preorder.py - Preorder Traversal
- postorder.py - Postorder Traversal

## 4. Sample Input / Output
**Output:**