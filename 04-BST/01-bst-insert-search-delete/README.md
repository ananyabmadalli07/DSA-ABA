

# 04 - BST with Insert, Search, Delete, Inorder and Validate BST

## Problem Statement

Implement a Binary Search Tree (BST) with Insert, Search, Delete, Inorder Display and Validate BST using menu-driven program in C. In BST, left child < parent < right child. Validate BST checks if the tree follows this property for all nodes.

## Algorithm

1. Create a Node with `data`, `left`, `right`.
2. *Insert:* If root is NULL, create new node. If key < root, go left. If key > root, go right. Ignore duplicates.
3. *Search:* If root is NULL or root data == key, return root. If key < root, search left. Else search right.
4. *Delete:*
   - If node has 0 child: delete node, return NULL.
   - If node has 1 child: replace node with its child.
   - If node has 2 children: find inorder successor (min of right subtree), copy its data to node, delete successor.
5. *Inorder:* Traverse Left -> Root -> Right. Gives sorted order in BST.
6. *Validate BST:*
   - Keep range `low` to `high` for each node, initially `LONG_MIN` to `LONG_MAX`.
   - Check `low < node->data < high`. If fails, return False.
   - Left child range: `low` to `node->data`.
   - Right child range: `node->data` to `high`.

## Operations

- Insert: Add node maintaining BST property
- Search: Find if key exists
- Delete: Remove node maintaining BST property
- Inorder: Left, Root, Right
- Validate BST: Check BST property for all nodes

## Sample Input / Output

Input 1: Insert 50, 30, 70, 20, 40 -> Inorder Output: `20 30 40 50 70`

Input 2: Search 40 -> Output: `40 Found`

Input 3: Search 100 -> Output: `100 Not Found`

Input 4: Validate BST -> Output: `Valid BST`

Input 5: Delete 30 -> Inorder Output: `20 40 50 70`

## Test Cases
Input | Expected Output
Insert 50, 30, 70 - Inorder | 30 50 70
Search 30 | 30 Found
Search 100 | 100 Not Found
Validate BST on 50, 30, 70 | Valid BST
Delete 30 - Inorder | 50 70
Validate BST on Invalid Tree (60 in left of 50) | Invalid BST
## Time and Space Complexity

- Time Complexity: `O(h)` for Insert / Search / Delete, `O(n)` for Inorder / Validate BST
- Space Complexity: `O(h)` for recursion stack, where `h` = height, `n` = number of nodes

