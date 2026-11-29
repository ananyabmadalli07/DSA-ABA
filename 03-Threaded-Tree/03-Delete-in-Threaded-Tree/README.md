# 03 - Delete in Threaded Tree

## Problem
Delete a node from Inorder Threaded BST while maintaining threads.

## Cases
1. **Leaf Node:** Just remove it, parent's thread = 1, point to predecessor/successor.
2. **One Child:** Replace node with its child, fix predecessor/successor threads.
3. **Two Children:** Copy inorder successor data to node, then delete successor (which will be leaf / one child case).

## Example
Input: 50 30 70 20 40, Delete: 30
Before: 20 30 40 50 70
After: 20 40 50 70

## Time Complexity
- Delete: O(h), Inorder: O(n)