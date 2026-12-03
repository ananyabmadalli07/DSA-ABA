# 05 - Graphs with BFS and DFS Traversal

## Problem Statement

Implement Graph Traversal using BFS (Breadth First Search) and DFS (Depth First Search) in C using Adjacency Matrix. Given an undirected graph with vertices and edges, print BFS and DFS traversal starting from a given starting vertex.

## Algorithm

1. Create Adjacency Matrix `adj[n][n]` with all values 0.
2. *Add Edge:* For edge `u - v`, set `adj[u][v] = 1` and `adj[v][u] = 1` for undirected graph.
3. *BFS - Breadth First Search:*
   - Use a Queue.
   - Mark start vertex as visited and push into queue.
   - While queue is not empty, remove front vertex, print it.
   - Visit all its unvisited neighbours, mark visited and push into queue.
   - Repeat until queue is empty.
4. *DFS - Depth First Search:*
   - Mark start vertex as visited and print it.
   - For each unvisited neighbour, call DFS recursively.
   - Repeat until all reachable vertices are visited.
5. *Display:* Print BFS Traversal and DFS Traversal.

## Operations

- Add Edge: Add edge between two vertices in Adjacency Matrix
- BFS: Level by level traversal using Queue
- DFS: Depth wise traversal using Recursion
- Visited Array: To avoid visiting same vertex again

## Sample Input / Output

Input 1: Vertices = 5, Edges = 4
Edges: 0-1, 0-2, 1-3, 2-4
Start = 0

BFS Output: `0 1 2 3 4`

DFS Output: `0 1 3 2 4`

## Test Cases
Input | Expected Output
Vertices 5, Edges 0-1, 0-2, 1-3, 2-4, Start 0 - BFS | 0 1 2 3 4
Vertices 5, Edges 0-1, 0-2, 1-3, 2-4, Start 0 - DFS | 0 1 3 2 4
Vertices 4, Edges 0-1, 1-2, 2-3, Start 0 - BFS | 0 1 2 3
Vertices 4, Edges 0-1, 1-2, 2-3, Start 0 - DFS | 0 1 2 3
Vertices 3, Edges 0-1, Start 2 - BFS | 2
Vertices 3, Edges 0-1, Start 2 - DFS | 2

## Time and Space Complexity

- Time Complexity: `O(V + E)` for BFS and DFS, where `V` = vertices, `E` = edges
- Space Complexity: `O(V^2)` for Adjacency Matrix, `O(V)` for Queue and Visited Array