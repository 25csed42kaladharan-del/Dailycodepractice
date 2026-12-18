
#include<stdio.h>
#define size 10

int graph[size][size];
int visited[size];
int n;

void addConnection()
{
    int u,v;

    printf("Enter two cities (0 to %d): ",n-1);
    scanf("%d%d",&u,&v);

    if(u<0 || u>=n || v<0 || v>=n || u==v)
    {
        printf("Invalid city numbers\n");
        return;
    }

    graph[u][v]=1;
    graph[v][u]=1;

    printf("Connection added successfully\n");
}

void display()
{
    int i,j;

    printf("\nAdjacency Matrix:\n");

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
            printf("%d ",graph[i][j]);

        printf("\n");
    }
}

void bfs(int start)
{
    int queue[size],front=0,rear=0;
    int i,v;

    for(i=0;i<n;i++)
        visited[i]=0;

    queue[rear++]=start;
    visited[start]=1;

    printf("BFS Traversal: ");

    while(front<rear)
    {
        v=queue[front++];
        printf("%d ",v);

        for(i=0;i<n;i++)
        {
            if(graph[v][i]==1 && visited[i]==0)
            {
                queue[rear++]=i;
                visited[i]=1;
            }
        }
    }
    printf("\n");
}

void dfs(int v)
{
    int i;

    visited[v]=1;
    printf("%d ",v);

    for(i=0;i<n;i++)
    {
        if(graph[v][i]==1 && visited[i]==0)
            dfs(i);
    }
}

void main()
{
    int ch,start,i;

    printf("Enter number of cities: ");
    scanf("%d",&n);

    if(n<1 || n>size)
    {
        printf("Invalid number of cities\n");
        return;
    }

    do
    {
        printf("\n1.Add Connection");
        printf("\n2.Display Graph");
        printf("\n3.BFS Traversal");
        printf("\n4.DFS Traversal");
        printf("\n5.Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                addConnection();
                break;

            case 2:
                display();
                break;

            case 3:
                printf("Enter starting city: ");
                scanf("%d",&start);
                if(start>=0 && start<n)
                    bfs(start);
                else
                    printf("Invalid city\n");
                break;

            case 4:
                printf("Enter starting city: ");
                scanf("%d",&start);
                if(start>=0 && start<n)
                {
                    for(i=0;i<n;i++)
                        visited[i]=0;

                    printf("DFS Traversal: ");
                    dfs(start);
                    printf("\n");
                }
                else
                    printf("Invalid city\n");
                break;

            case 5:
                printf("Exit");
                break;

            default:
                printf("Invalid choice");
        }

    }while(ch!=5);
}
