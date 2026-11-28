# 01 - Binary Tree Traversals

## Problem Statement
Given a Binary Tree, print its nodes in Preorder, Inorder and Postorder traversal.

Tree used in this program:
         1
       /  \
      2   3
     / \
    4   5

    
## Algorithm

### 1. Preorder (Root -> Left -> Right)
1. Visit Root node
2. Traverse Left Subtree in Preorder
3. Traverse Right Subtree in Preorder

### 2. Inorder (Left -> Root -> Right)
1. Traverse Left Subtree in Inorder
2. Visit Root node
3. Traverse Right Subtree in Inorder

### 3. Postorder (Left -> Right -> Root)
1. Traverse Left Subtree in Postorder
2. Traverse Right Subtree in Postorder
3. Visit Root node

## Source Code
See `main.c`

## How to Run
```bash
gcc main.c -o main.exe
./main.exe

Preorder:  1 2 4 5 3
Inorder:   4 2 5 1 3
Postorder: 4 5 2 3 1

 ## Test Cases

| # | Tree Type | Preorder | Inorder | Postorder |
| --- | --- | --- | --- | --- |
| 1 | Normal Tree (1,2,3,4,5) | 1 2 4 5 3 | 4 2 5 1 3 | 4 5 2 3 1 |
| 2 | Single Node (1) | 1 | 1 | 1 |
| 3 | Empty Tree (NULL) | empty | empty | empty |
| 4 | Left Skewed (1-2-3) | 1 2 3 | 3 2 1 | 3 2 1 |
| 5 | Right Skewed (1-2-3) | 1 2 3 | 1 2 3 | 3 2 1 |

Time & Space ComplexityTraversalTime ComplexitySpace Complexity
PreorderO(N)O(H)
InorderO(N)O(H)
PostorderO(N)O(H)
N = Total number of nodes
H = Height of tree
Time O(N): Prathi node ondu sala visit madtira.Space O(H): Recursion stack ge height ashtu space bekagutte. Worst case skewed tree nalli O(N), Balanced tree nalli O(log N).