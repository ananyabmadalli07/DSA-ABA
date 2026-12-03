# 06 - Hashing with Hash Table using Chaining

## Problem Statement

Implement Hash Table using Chaining (Separate Chaining) in C. Implement operations Insert, Search, Delete and Display. Handle collisions by maintaining a Linked List at each index.

## Algorithm

1. Create Hash Table of size `SIZE = 10` where each index stores head pointer of a Linked List. Initialize all to `NULL`.
2. *Hash Function:* `index = key % SIZE`
3. *Insert(key):*
   - Calculate `index = key % SIZE`.
   - Create new Node with key.
   - If list at index is empty, make new Node as head.
   - Else traverse to end of list and attach new Node at end.
4. *Search(key):*
   - Calculate `index = key % SIZE`.
   - Traverse Linked List at that index.
   - If key found, print index. Else print not found.
5. *Delete(key):*
   - Calculate `index = key % SIZE`.
   - Traverse list with `prev` and `temp` pointers.
   - If found at head, update head to `head->next`. Else link `prev->next = temp->next`.
   - Free the node.
6. *Display:*
   - For each index, print chain: `index -> data1 -> data2 -> NULL`.

## Operations

- Insert: Insert key at end of chain at hashed index
- Search: Search key in chain at hashed index
- Delete: Delete key from chain and free memory
- Display: Display all chains

## Sample Input / Output

Insert 25, 35, 15, 45

Hash Table:
0 -> NULL
1 -> NULL
2 -> NULL
3 -> NULL
4 -> NULL
5 -> 25 -> 35 -> 15 -> 45 -> NULL
6 -> NULL
7 -> NULL
8 -> NULL
9 -> NULL

Search 15 -> 15 found at index 5
Delete 35 -> 35 deleted from index 5
After Delete: 5 -> 25 -> 15 -> 45 -> NULL

## Test Cases
Input | Expected Output
Insert 25, 35, 15 | All in same chain at index 5
Search 35 | Found at index 5
Search 99 | Not found
Delete 35, Display | 35 removed, chain updated
Delete 99 | Not found to delete
Insert 5, 15, 25 | Chain grows at index 5

## Time and Space Complexity

- Time Complexity: Average `O(1)` for Insert, Search, Delete. Worst Case `O(n)` if all keys hash to same index
- Space Complexity: `O(n)` for `n` keys + Linked List nodes