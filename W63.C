#include <stdio.h>

#define MAX 20

int adj[MAX][MAX];
int visited[MAX];

void dfs(int v, int n) {
    visited[v] = 1;
    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfs(i, n);
        }
    }
}

int main() {
    int n, i, j, count = 0;

    printf("Enter the number of vertices (max %d): ", MAX);
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Invalid number of vertices.\n");
        return 1;
    }

    printf("Enter the adjacency matrix:\n");
    for (i = 0; i < n; i++) {
        visited[i] = 0;
        for (j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    // Start DFS from vertex 0
    dfs(0, n);

    // Count how many vertices were visited
    for (i = 0; i < n; i++) {
        if (visited[i] == 1) {
            count++;
        }
    }

    if (count == n) {
        printf("The given graph is CONNECTED.\n");
    } else {
        printf("The given graph is NOT CONNECTED.\n");
    }

    return 0;
}
