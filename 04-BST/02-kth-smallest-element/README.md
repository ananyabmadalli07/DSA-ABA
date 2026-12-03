# 04 - BST with Kth Smallest Element

## Problem Statement

Implement a Binary Search Tree (BST) to find the Kth Smallest Element in the BST using Inorder Traversal in C. In BST, Inorder Traversal always gives elements in sorted order. So Kth smallest element is the Kth element in Inorder Traversal.

## Algorithm

1. Create a Node with `data`, `left`, `right`.
2. *Insert:* If root is NULL, create new node. If key < root, go left. If key > root, go right. Ignore duplicates.
3. *Inorder:* Traverse Left -> Root -> Right. Gives sorted order in BST.
4. *Kth Smallest:*
   - Keep a `count` variable, initially 0.
   - Do Inorder Traversal.
   - For every node visited, do `count++`.
   - If `count == K`, store that node's data as answer and stop.
   - If traversal finishes and count < K, then K is invalid.
5. *Display:* Print Inorder Traversal and Kth Smallest Element.

## Operations

- Insert: Add node maintaining BST property
- Inorder: Left, Root, Right - Gives sorted order
- Kth Smallest: Find Kth element in sorted order
- Count: Count nodes visited in Inorder

## Sample Input / Output

Input 1: Insert 20, 10, 30, 5, 15, 25, 35 -> Inorder Output: `5 10 15 20 25 30 35`

Input 2: K = 1 -> Output: `1st Smallest Element: 5`

Input 3: K = 3 -> Output: `3rd Smallest Element: 15`

Input 4: K = 7 -> Output: `7th Smallest Element: 35`

Input 5: K = 8 -> Output: `Invalid K! K is greater than number of nodes.`

## Test Cases
Input | Expected Output
Insert 20, 10, 30, 5, 15, 25, 35 - Inorder | 5 10 15 20 25 30 35
K = 1 | 1st Smallest Element: 5
K = 3 | 3rd Smallest Element: 15
K = 7 | 7th Smallest Element: 35
K = 8 | Invalid K! K is greater than number of nodes.
K = 0 | Invalid K! K is greater than number of nodes.

## Time and Space Complexity

- Time Complexity: `O(h + K)` for Kth Smallest, `O(h)` for Insert, `O(n)` for Inorder
- Space Complexity: `O(h)` for recursion stack, where `h` = height, `n` = number of nodes