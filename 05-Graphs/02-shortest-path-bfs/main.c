#include <stdio.h>

int adj[100][100];
int dist[100];
int parent[100];
int visited[100];
int n;

void BFS(int start) {
    int queue[100], front = 0, rear = 0;

    for (int i = 0; i < n; i++) {
        visited[i] = 0;
        dist[i] = -1;
        parent[i] = -1;
    }

    queue[rear++] = start;
    visited[start] = 1;
    dist[start] = 0;

    while (front < rear) {
        int node = queue[front++];
        for (int i = 0; i < n; i++) {
            if (adj[node][i] == 1 && !visited[i]) {
                queue[rear++] = i;
                visited[i] = 1;
                dist[i] = dist[node] + 1;
                parent[i] = node;
            }
        }
    }
}

void printPath(int dest) {
    if (dest == -1) return;
    printPath(parent[dest]);
    printf("%d ", dest);
}

int main() {
    int edges, u, v, start, dest;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            adj[i][j] = 0;

    printf("Enter %d edges (u v):\n", edges);
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    printf("Enter source vertex: ");
    scanf("%d", &start);

    printf("Enter destination vertex: ");
    scanf("%d", &dest);

    BFS(start);

    printf("\nDistance from %d to all vertices:\n", start);
    for (int i = 0; i < n; i++) {
        if (dist[i] == -1)
            printf("%d -> Not Reachable\n", i);
        else
            printf("%d -> %d\n", i, dist[i]);
    }

    if (dist[dest] == -1) {
        printf("\nNo path from %d to %d\n", start, dest);
    } else {
        printf("\nShortest distance from %d to %d = %d\n", start, dest, dist[dest]);
        printf("Shortest Path: ");
        printPath(dest);
        printf("\n");
    }

    return 0;
}