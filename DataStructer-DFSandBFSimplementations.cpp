#include <stdio.h>
#include <stdbool.h>

#define SIZE 5

int adj[SIZE][SIZE] = {
    {0,1,1,0,0},
    {1,0,0,1,1},
    {1,0,0,0,0},
    {0,1,0,0,0},
    {0,1,0,0,0}
};

void bfs(int start) {
    bool visited[SIZE] = {false};
    int queue[SIZE], front = 0, rear = 0;
    
    visited[start] = true;
    queue[rear++] = start;
    
    printf("BFS: ");
    while(front < rear) {
        int curr = queue[front++];
        printf("%d ", curr);
        for(int i = 0; i < SIZE; i++) {
            if(adj[curr][i] && !visited[i]) {
                visited[i] = true;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

void dfsRecursive(int u, bool visited[]) {
    visited[u] = true;
    printf("%d ", u);
    for(int i=0; i<SIZE; i++) {
        if(adj[u][i] && !visited[i])
            dfsRecursive(i, visited);
    }
}

int main() {
    bfs(0);
    
    bool visited[SIZE] = {false};
    printf("DFS: ");
    dfsRecursive(0, visited);
    printf("\n");
    return 0;
}
