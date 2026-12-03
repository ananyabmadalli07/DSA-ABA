# 05 - Graphs with Shortest Path using BFS

## Problem Statement

Implement Shortest Path in an Unweighted Graph using BFS (Breadth First Search) in C using Adjacency Matrix. Given an undirected graph, source vertex and destination vertex, find shortest distance from source to all vertices and print shortest path from source to destination.

## Algorithm

1. Create Adjacency Matrix `adj[n][n]` with all values 0.
2. *Add Edge:* For edge `u - v`, set `adj[u][v] = 1` and `adj[v][u] = 1` for undirected graph.
3. *BFS for Shortest Path:*
   - Use a Queue.
   - Initialize `dist[] = -1`, `parent[] = -1`, `visited[] = 0`.
   - Mark source as visited, `dist[source] = 0` and push into queue.
   - While queue is not empty, remove front vertex `node`.
   - For each unvisited neighbour `i` of `node`:
     - Mark visited, `dist[i] = dist[node] + 1`, `parent[i] = node`.
     - Push `i` into queue.
4. *Print Distance:* Print `dist[i]` for all vertices. If `dist[i] == -1`, vertex is Not Reachable.
5. *Print Path:* If destination is reachable, trace back using `parent[]` from destination to source and print path.

## Operations

- Add Edge: Add edge between two vertices in Adjacency Matrix
- BFS: Find shortest distance in unweighted graph using Queue
- Distance Array: Stores shortest distance from source
- Parent Array: Stores previous vertex to reconstruct shortest path

## Sample Input / Output

Input 1: Vertices = 5, Edges = 5
Edges: 0-1, 0-2, 1-3, 2-3, 3-4
Source = 0, Destination = 4

Distance Output:
0 -> 0
1 -> 1
2 -> 1
3 -> 2
4 -> 3

Shortest Path Output: `0 1 3 4` or `0 2 3 4`

## Test Cases
Input | Expected Output
Vertices 5, Edges 0-1, 0-2, 1-3, 2-3, 3-4, Source 0, Dest 4 | Distance = 3, Path = 0 1 3 4
Vertices 4, Edges 0-1, 1-2, 2-3, Source 0, Dest 3 | Distance = 3, Path = 0 1 2 3
Vertices 4, Edges 0-1, 2-3, Source 0, Dest 3 | No path from 0 to 3
Vertices 3, Edges 0-1, 1-2, Source 1, Dest 1 | Distance = 0, Path = 1
Vertices 5, Edges 0-1, 0-2, Source 0, Dest 2 | Distance = 1, Path = 0 2

## Time and Space Complexity

- Time Complexity: `O(V + E)` for BFS, where `V` = vertices, `E` = edges
- Space Complexity: `O(V^2)` for Adjacency Matrix, `O(V)` for Queue, Distance, Parent and Visited Array