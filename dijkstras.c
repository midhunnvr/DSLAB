#include <stdio.h>

#define MAX 20
#define INF 999

int main()
{
    int cost[MAX][MAX];
    int dist[MAX], visited[MAX] = {0};
    int n, source;
    int i, j, u, min;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0 && i != j)
                cost[i][j] = INF;
        }
    }

    printf("Enter the source vertex: ");
    scanf("%d", &source);

    for(i = 0; i < n; i++)
        dist[i] = INF;

    dist[source] = 0;

    for(i = 0; i < n; i++)
    {
        min = INF;
        u = -1;

        for(j = 0; j < n; j++)
        {
            if(!visited[j] && dist[j] < min)
            {
                min = dist[j];
                u = j;
            }
        }

        if(u == -1)
            break;

        visited[u] = 1;

        for(j = 0; j < n; j++)
        {
            if(!visited[j] && cost[u][j] != INF)
            {
                if(dist[u] + cost[u][j] < dist[j])
                    dist[j] = dist[u] + cost[u][j];
            }
        }
    }

    printf("\nShortest distances from vertex %d:\n", source);

    for(i = 0; i < n; i++)
    {
        if(dist[i] == INF)
            printf("%d -> %d = No path\n", source, i);
        else
            printf("%d -> %d = %d\n", source, i, dist[i]);
    }

    return 0;
}