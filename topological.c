#include <stdio.h>

#define MAX 20

int main()
{
    int adj[MAX][MAX];
    int indegree[MAX] = {0};
    int queue[MAX], topo[MAX];
    int n, i, j;
    int front = 0, rear = -1;
    int count = 0, v;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);

            if(adj[i][j] == 1)
                indegree[j]++;
        }
    }

    /* Insert vertices with indegree zero */
    for(i = 0; i < n; i++)
    {
        if(indegree[i] == 0)
            queue[++rear] = i;
    }

    /* Perform topological sorting */
    while(front <= rear)
    {
        v = queue[front++];

        topo[count++] = v;

        for(i = 0; i < n; i++)
        {
            if(adj[v][i] == 1)
            {
                indegree[i]--;

                if(indegree[i] == 0)
                    queue[++rear] = i;
            }
        }
    }

    if(count != n)
    {
        printf("Graph contains a cycle!\n");
    }
    else
    {
        printf("Topological Sorting Order:\n");

        for(i = 0; i < n; i++)
            printf("%d ", topo[i]);
    }

    return 0;
}