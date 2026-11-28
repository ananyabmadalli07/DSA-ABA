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
Inorder Traversal: 4 2 5 1 3
Preorder Traversal: 1 2 4 5 3
Postorder Traversal: 4 5 2 3 1
## 5. Test Cases
| Test Case | Input Tree | Expected Inorder |
| --- | --- | --- |
| 1 | 1,2,3,4,5 | 4 2 5 1 3 |
| 2 | Single Node: 10 | 10 |
| 3 | Empty Tree: NULL | No Output |
| 4 | Left Skewed: 1-2-3 | 3 2 1 |

## 6. Time & Space Complexity
| Traversal | Time Complexity | Space Complexity |
| --- | --- | --- |
| Inorder | O(n) | O(h) |
| Preorder | O(n) | O(h) |
| Postorder | O(n) | O(h) |

Where n = number of nodes, h = height of tree.