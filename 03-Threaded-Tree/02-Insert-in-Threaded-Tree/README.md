# 02 - Insert in Threaded Tree

## Problem
Insert a new node in an Inorder Threaded Binary Search Tree while maintaining threads.

## Logic
1. Find parent node where new node should be inserted (like normal BST).
2. Create new node with `lthread = rthread = 1`.
3. If left child: New left = parent's old left, New right = parent
4. If right child: New right = parent's old right, New left = parent

## Example
Input: 50 30 70 20 40
Output: 20 30 40 50 70

## Time Complexity
- Insert: O(h), Inorder: O(n)