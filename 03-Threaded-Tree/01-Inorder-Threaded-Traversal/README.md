# Problem 1: Inorder Traversal of Threaded Binary Tree

## Problem Statement
Given a Threaded Binary Tree, print Inorder Traversal without using Recursion or Stack. Right NULL pointer is replaced by Inorder Successor (Thread).

## Algorithm
1. Start from root, go to leftmost node.
2. Print node, follow thread if rightThread == 1.
3. Else go to right child, then again go to its leftmost node.
4. Repeat till NULL.

## Sample Input / Output
Input Tree: 10, 5, 15, 2, 7, 12, 20
Output: 2 5 7 10 12 15 20

## Test Cases
1. Single Node 10 -> Output: 10
2. Empty Tree NULL -> Output: (No Output)
3. Left Skewed 10->5->2 -> Output: 2 5 10
4. Full Tree -> Output: 2 5 7 10 12 15 20

## Complexity
- Time Complexity: O(n)
- Space Complexity: O(1) - No Recursion, No Stack