#include <stdio.h>

int A[20][20], visited[20], n;

void DFS(int v) {
    visited[v] = 1;
    for (int i = 0; i < n; i++) {
        if (A[v][i] == 1 && visited[i] == 0) {
            DFS(i);
        }
    }
}

int main() {
    int count = 0;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    // Initialize visited array with 0
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }

    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Start DFS from vertex 0
    DFS(0);

    // Count visited vertices
    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) {
            count++;
        }
    }

    if (count == n) {
        printf("Graph is connected\n");
    } else {
        printf("Graph is not connected\n");
    }

    return 0;
}
