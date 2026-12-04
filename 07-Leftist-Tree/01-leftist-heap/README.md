# Leftist Trees - Problem 1: Leftist Heap (Insert, DeleteMin, Merge)

## Problem Statement
Implement a Leftist Heap (Min-Heap) with Insert, DeleteMin, Merge and Display operations. Maintain Leftist property using Null Path Length (NPL).

## Concept
- **Leftist Heap:** A binary heap where for every node, NPL of left child >= NPL of right child.
- **NPL:** Length of shortest path from node to a null node. NPL(NULL) = -1, NPL(Leaf) = 0.
- **Merge:** Main operation. Compare roots, recursively merge smaller root's right subtree with other heap, then swap children if needed to maintain leftist property.
- **Insert:** Merge existing heap with a single-node heap.
- **DeleteMin:** Remove root (minimum), merge its left and right subtrees.

## Operations
1. Insert - Insert a new key using merge
2. Delete Min - Delete minimum element (root)
3. Display - Inorder traversal with NPL values

## How to Run
```bash
gcc main.c -o main
./main