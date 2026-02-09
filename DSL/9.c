#include <stdio.h>

int adj[20][20], visited[20];
int n;

/* DFS traversal */
void DFS(int v)
{
    visited[v] = 1;
    printf("%d ", v);

    for (int i = 0; i < n; i++)
    {
        if (adj[v][i] == 1 && !visited[i])
            DFS(i);
    }
}

int main()
{
    int start;

    printf("Enter number of cities: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    for (int i = 0; i < n; i++)
        visited[i] = 0;

    printf("Enter starting city: ");
    scanf("%d", &start);

    printf("Cities reachable from %d are:\n", start);
    DFS(start);

    return 0;
}


















/*


Enter number of cities: 4
Enter adjacency matrix:
0 1 1 0
0 0 1 1
0 0 0 1
0 0 0 0
Enter starting city: 0


Cities reachable from 0 are:
0 1 2 3

*/