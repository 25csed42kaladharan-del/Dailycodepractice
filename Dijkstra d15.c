
#include<stdio.h>
#include<conio.h>
#define max 10
#define inf 999

void dijkstra(int graph[max][max],int n)
{
    int dist[max],visited[max];
    int start,i,j,min,next;

    printf("\nEnter starting vertex: ");
    scanf("%d",&start);

    for(i=0;i<n;i++)
    {
        dist[i]=graph[start][i];
        visited[i]=0;
    }

    dist[start]=0;
    visited[start]=1;

    for(i=1;i<n;i++)
    {
        min=inf;
        next=-1;

        for(j=0;j<n;j++)
        {
            if(!visited[j]&&dist[j]<min)
            {
                min=dist[j];
                next=j;
            }
        }

        if(next==-1)
            break;

        visited[next]=1;

        for(j=0;j<n;j++)
        {
            if(!visited[j]&&graph[next][j]!=inf&&dist[next]+graph[next][j]<dist[j])
                dist[j]=dist[next]+graph[next][j];
        }
    }

    printf("\nDijkstra Shortest Path:\n");

    for(i=0;i<n;i++)
        printf("%d -> %d = %d\n",start,i,dist[i]);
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

    dijkstra(graph,n);

    getch();
}
