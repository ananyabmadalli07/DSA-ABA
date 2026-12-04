07 - Leftist Trees with Merge Two Leftist Heaps

Problem Statement

Implement two separate Leftist Heaps and merge them into a single Leftist Heap in C. Implement operations Insert into Heap 1, Insert into Heap 2, Display Heap 1, Display Heap 2, Merge Heap1 + Heap2 and Display Merged Heap. After merging, the resulting heap should satisfy both Min-Heap Property and Leftist Property.

Algorithm

1. Create a Node with `data`, `npl`, `left`, `right`. Initialize `npl = 0`, `left = right = NULL`.
2. *NPL (Null Path Length):* Length of shortest path from node to NULL node. `NPL(NULL) = -1`, `NPL(Leaf) = 0`.
3. *Merge(h1, h2):*
   - If h1 is NULL, return h2.
   - If h2 is NULL, return h1.
   - If `h1->data > h2->data`, swap h1 and h2 so smaller root becomes new root.
   - Recursively merge: `h1->right = Merge(h1->right, h2)`.
   - If `NPL(h1->left) < NPL(h1->right)`, swap left and right child to maintain Leftist Property.
   - Update `h1->npl = NPL(h1->right) + 1` and return h1.
4. *Insert(root, key):*
   - Create new single-node heap with key.
   - Return `Merge(root, newNode)`.
5. *Build Heap:*
   - Insert elements one by one using Merge.
6. *Display:*
   - Preorder traversal: Print `data(npl)` for each node.
   - Print Root (Min) = smallest element.

Operations

- Insert into Heap 1: Insert key into Heap 1 using Merge
- Insert into Heap 2: Insert key into Heap 2 using Merge
- Display Heap 1: Display Heap 1 in Preorder with NPL values
- Display Heap 2: Display Heap 2 in Preorder with NPL values
- Merge Heap1 + Heap2: Merge both heaps into one Leftist Heap
- Display Merged Heap: Display merged heap and its minimum element

Sample Input / Output

Insert into Heap 1: 5, 10
Insert into Heap 2: 3, 8
Merge Heap1 + Heap2

Heap 1:
Preorder: 5(npl=1) 10(npl=0)
Root (Min) = 5

Heap 2:
Preorder: 3(npl=1) 8(npl=0)
Root (Min) = 3

After Merge:
Heaps Merged Successfully! New Root (Min) = 3
Merged Heap Preorder: 3(npl=1) 8(npl=0) 5(npl=1) 10(npl=0)
Merged Heap Root (Min) = 3

Test Cases
Input | Expected Output
Insert Heap1: 5, 10 / Heap2: 3, 8 / Merge | Merged Root = 3, Leftist Property maintained
Insert Heap1: 20, 15 / Heap2: Empty / Merge | Merged Root = 15, Same as Heap 1
Insert Heap1: 7 / Heap2: 2 / Merge | Merged Root = 2, Preorder: 2(npl=1) 7(npl=0)
Insert Heap1: 10, 30, 20 / Heap2: 5, 25, 15 / Merge | Merged Root = 5
Display Empty Heap | Heap is Empty!

Time and Space Complexity

- Time Complexity: `O(log N)` for Merge and Insert. `O(N log N)` for building heap with N inserts. `O(N)` for Display
- Space Complexity: `O(N + M)` for storing both heaps, where N and M are number of nodes in Heap 1 and Heap 2