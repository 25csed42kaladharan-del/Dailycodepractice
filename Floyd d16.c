
#include<stdio.h>
#include<conio.h>
#define max 10
#define inf 999

void floyd(int graph[max][max],int n)
{
    int dist[max][max];
    int i,j,k;

    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            dist[i][j]=graph[i][j];

    for(k=0;k<n;k++)
        for(i=0;i<n;i++)
            for(j=0;j<n;j++)
                if(dist[i][k]+dist[k][j]<dist[i][j])
                    dist[i][j]=dist[i][k]+dist[k][j];

    printf("\nFloyd Shortest Path Matrix:\n");

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if(dist[i][j]==inf)
                printf("inf ");
            else
                printf("%3d ",dist[i][j]);
        }
        printf("\n");
    }
}

void main()
{
    int graph[max][max];
    int n,i,j;

    clrscr();

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("\nEnter adjacency matrix:\n");
    printf("Enter 999 for no edge\n");

    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            scanf("%d",&graph[i][j]);

    floyd(graph,n);

    getch();
}
