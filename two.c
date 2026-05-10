#include<stdio.h>

int graph[10][10];
int visited[10];
int queue[10];
int n;

void dfs(int vertex)
{
visited[vertex]=1;
printf("%d ",vertex);

for(int i=0;i<n;i++)
{
if(graph[vertex][i]==1 && visited[i]==0)
{
dfs(i);
}
}
}

void bfs(int start)
{
int front=0,rear=0;

for(int i=0;i<n;i++)
{
visited[i]=0;
}

visited[start]=1;
queue[rear]=start;
rear++;

while(front<rear)
{
int vertex=queue[front];
front++;

printf("%d ",vertex);

for(int i=0;i<n;i++)
{
if(graph[vertex][i]==1 && visited[i]==0)
{
visited[i]=1;
queue[rear]=i;
rear++;
}
}
}
}

int main()
{
int start;

printf("Enter number of vertices: ");
scanf("%d",&n);

printf("Enter adjacency matrix:\n");

for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
scanf("%d",&graph[i][j]);
}
}

printf("Enter starting vertex: ");
scanf("%d",&start);

for(int i=0;i<n;i++)
{
visited[i]=0;
}

printf("DFS Traversal: ");
dfs(start);

printf("\n");

printf("BFS Traversal: ");
bfs(start);

printf("\n");

printf("DFS Time Complexity: O(V + E)\n");
printf("BFS Time Complexity: O(V + E)\n");

return 0;
}
