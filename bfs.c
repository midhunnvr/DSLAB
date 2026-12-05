#include <stdio.h>

#define MAX 20

int main()
{
    int adj[MAX][MAX];
    int visited[MAX] = {0};
    int queue[MAX];
    int n, i, j, start;
    int front = -1, rear = -1;
    int v;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter the starting vertex: ");
    scanf("%d", &start);

    visited[start] = 1;
    queue[++rear] = start;

    printf("BFS Traversal: ");

    while(front != rear)
    {
        v = queue[++front];

        printf("%d ", v);

        for(i = 0; i < n; i++)
        {
            if(adj[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }

    return 0;
}