# 06 - Hashing with Hash Table using Linear Probing

## Problem Statement

Implement Hash Table using Linear Probing in C. Implement operations Insert, Search, Delete and Display. Handle collisions using Linear Probing and handle deleted slots using a special marker.

## Algorithm

1. Create Hash Table of size `SIZE = 10` and initialize all slots with `-1` (Empty).
2. *Hash Function:* `index = key % SIZE`
3. *Insert(key):*
   - Calculate `index = key % SIZE`.
   - If slot is Empty `-1` or Deleted `-2`, store key there.
   - Else Collision occurs, move to next slot `(index + 1) % SIZE` until empty slot found.
   - If full table traversed, print "Hash Table is Full!".
4. *Search(key):*
   - Start from `index = key % SIZE`.
   - Check slots linearly until key found or Empty slot `-1` found or full table traversed.
   - If found, print index. Else print not found.
5. *Delete(key):*
   - Search key using same Linear Probing.
   - If found, mark slot as `-2` (Deleted) so that search chain is not broken.
   - If not found, print not found.
6. *Display:*
   - Print all indices with value Empty / Deleted / Key.

## Operations

- Insert: Insert key using Linear Probing for collision
- Search: Search key using Linear Probing
- Delete: Delete key and mark as Deleted (-2)
- Display: Display full Hash Table

## Sample Input / Output

Insert 25, 35, 15, 45

Hash Table:
0 -> Empty
1 -> Empty
2 -> Empty
3 -> Empty
4 -> Empty
5 -> 25
6 -> 35
7 -> 15
8 -> 45
9 -> Empty

Search 15 -> 15 found at index 7
Delete 35 -> 35 deleted from index 6

## Test Cases
Input | Expected Output
Insert 25, 35, 15 | 25 at 5, 35 at 6, 15 at 7 (Collision handled)
Search 35 | Found at index 6
Search 99 | Not found
Delete 35, Search 35 | Deleted, then Not found
Insert after Delete 45 | Uses Deleted slot or next free slot
Insert 10 keys, Insert 11th | Hash Table is Full!

## Time and Space Complexity

- Time Complexity: Average `O(1)` for Insert, Search, Delete. Worst Case `O(n)` when table is full / many collisions
- Space Complexity: `O(n)` for Hash Table of size `n`