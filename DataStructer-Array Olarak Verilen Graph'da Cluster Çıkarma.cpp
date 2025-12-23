#include <stdio.h>
#include <stdbool.h>

#define V 5

void DFS(int adj[V][V], int v, bool visited[]) {
    visited[v] = true;
    printf("%d ", v);
    for (int i = 0; i < V; i++) {
        if (adj[v][i] == 1 && !visited[i])
            DFS(adj, i, visited);
    }
}

int main() {
    int adj[V][V] = {
        {0, 1, 0, 0, 0},
        {1, 0, 1, 0, 0},
        {0, 1, 0, 0, 0},
        {0, 0, 0, 0, 1},
        {0, 0, 0, 1, 0}
    };
    bool visited[V] = {false};
    int clusterCount = 0;

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            printf("Cluster %d: ", ++clusterCount);
            DFS(adj, i, visited);
            printf("\n");
        }
    }
    return 0;
}
