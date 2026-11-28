# Height, Total and Leaf Nodes

## Problem Statement
Binary Tree kodidre, adara Height, Total Nodes mattu Leaf Nodes find madi.

## Sample Tree
        1
       / \
      2   3
     / \
    4   5

## Sample Output
Height: 3
Total Nodes: 5
Leaf Nodes: 3

## Algorithm
- Height: Tree khaali idre 0, illa andre max(Left Height, Right Height) + 1
- Total Nodes: 1 + Left Total + Right Total
- Leaf Nodes: Left mattu Right illa andre 1, illa andre Left Leaf + Right Leaf

## Test Cases
| Tree | Expected Output |
| --- | --- |
| Khaali Tree (NULL) | Height: 0, Total: 0, Leaf: 0 |
| Ondu Node (1) | Height: 1, Total: 1, Leaf: 1 |
| Ninna Tree (1,2,3,4,5) | Height: 3, Total: 5, Leaf: 3 |
| Left matra (1->2->3) | Height: 3, Total: 3, Leaf: 1 |
| Full Tree (1 to 7) | Height: 3, Total: 7, Leaf: 4 |

## Time & Space Complexity
- Time Complexity: O(n) - Prati node na ondu sala visit madtiya
- Space Complexity: O(h) - Recursion stack ge, h = Height