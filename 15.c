/* Write a program to represent an undirected graph using the adjacency matrix and implement menu-driven operations:
1. Create graph 2. Insert an edge 3. Print Adjacency Matrix 4. List all vertices adjacent to a specified vertex 6. Exit program */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 0;
    int **adj = NULL;
    int choice;
    while (1) {
        printf("\n1.CreateGraph 2.InsertEdge 3.PrintMatrix 4.ListAdj 5.Exit\nChoose: ");
        if (scanf("%d",&choice) != 1) return 0;
        if (choice == 1) {
            if (adj) {
                for (int i=0;i<n;i++) free(adj[i]);
                free(adj);
                adj = NULL;
            }
            printf("Enter number of vertices: "); scanf("%d",&n);
            adj = malloc(n * sizeof(int *));
            for (int i=0;i<n;i++) {
                adj[i] = malloc(n * sizeof(int));
                for (int j=0;j<n;j++) adj[i][j] = 0;
            }
            printf("Graph created with %d vertices\n", n);
        } else if (choice == 2) {
            if (!adj) { printf("Create graph first\n"); continue; }
            int u,v; printf("Enter u v (0-based): "); scanf("%d%d",&u,&v);
            if (u<0||u>=n||v<0||v>=n) { printf("Invalid vertices\n"); continue; }
            adj[u][v] = 1; adj[v][u] = 1;
            printf("Edge inserted between %d and %d\n", u, v);
        } else if (choice == 3) {
            if (!adj) { printf("Create graph first\n"); continue; }
            printf("Adjacency Matrix:\n");
            for (int i=0;i<n;i++){
                for (int j=0;j<n;j++) printf("%d ", adj[i][j]);
                printf("\n");
            }
        } else if (choice == 4) {
            if (!adj) { printf("Create graph first\n"); continue; }
            int v; printf("Vertex (0-based): "); scanf("%d",&v);
            if (v<0||v>=n) { printf("Invalid vertex\n"); continue; }
            printf("Adjacent to %d: ", v);
            for (int j=0;j<n;j++) if (adj[v][j]) printf("%d ", j);
            printf("\n");
        } else break;
    }
    if (adj) {
        for (int i=0;i<n;i++) free(adj[i]);
        free(adj);
    }
    return 0;
}
