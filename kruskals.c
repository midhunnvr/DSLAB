#include <stdio.h>

#define MAX 20

struct Edge
{
    int src, dest, weight;
};

int parent[MAX];

int find(int i)
{
    while(parent[i] != i)
        i = parent[i];

    return i;
}

void unionSet(int u, int v)
{
    int a = find(u);
    int b = find(v);

    parent[a] = b;
}

int main()
{
    struct Edge e[MAX], temp;
    int n, m, i, j;
    int count = 0, totalCost = 0;
    int u, v;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the number of edges: ");
    scanf("%d", &m);

    printf("Enter source, destination and weight:\n");

    for(i = 0; i < m; i++)
    {
        scanf("%d %d %d",
              &e[i].src, &e[i].dest, &e[i].weight);
    }

    /* Sort edges in ascending order */
    for(i = 0; i < m - 1; i++)
    {
        for(j = 0; j < m - i - 1; j++)
        {
            if(e[j].weight > e[j + 1].weight)
            {
                temp = e[j];
                e[j] = e[j + 1];
                e[j + 1] = temp;
            }
        }
    }

    /* Initialize parent array */
    for(i = 0; i < n; i++)
        parent[i] = i;

    printf("\nEdges in Minimum Spanning Tree:\n");

    for(i = 0; i < m && count < n - 1; i++)
    {
        u = find(e[i].src);
        v = find(e[i].dest);

        if(u != v)
        {
            printf("%d - %d : %d\n",
                   e[i].src, e[i].dest, e[i].weight);

            totalCost += e[i].weight;
            unionSet(u, v);
            count++;
        }
    }

    if(count != n - 1)
    {
        printf("Graph is not connected!\n");
        return 0;
    }

    printf("\nTotal cost of MST = %d\n", totalCost);

    return 0;
}