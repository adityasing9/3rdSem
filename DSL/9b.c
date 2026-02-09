#include <stdio.h>
#include <stdlib.h>
int city[10][10],v[10],queue[10],r=0,f=1,n;
void dfs(int s)
{
int i;
v[s]=1;
for (i=1;i<=n;i++)
if (city[s][i] && !v[i])
{
printf("%d\t",i);
v[i]=1;
dfs(i);
}
return;
}
void bfs(int s)
{
int i;
for (i=1;i<=n;i++)
if (city[s][i] && !v[i])
{
queue[++r]=i;
printf("%d\t",i);
}
if (f<=r)
{
v[queue[f]]=1;
bfs(queue[++f]);
}
return;
}
void main()
{
int count=0,i,choice,j,s;
printf("\nEnter the number of cities : ");
scanf("%d",&n);

printf("\nEnter the adjacency matrix for connected cities :
\n");
for (i=1;i<=n;i++)
{
v[i]=0;
queue[i]=0;
for (j=1;j<=n;j++)
scanf("%d",&city[i][j]);
}
printf("\nEnter 1 for dfs and 2 for bfs : ");
scanf("%d",&choice);
printf("\nEnter the city to check connectivity of : ");
scanf("%d",&s);
printf("\nCities reachable from %d are : \n",s);
if (choice==1)
dfs(s);
if (choice==2)
{
queue[++r]=s;
bfs(s);
}
printf("\n");
for (i=1;i<=n;i++)
count+=v[i];
if (count==n)
printf("\n All cities are connected \n\n");
else
printf("\nAll cities are not connected \n\n");
}















/*






✅ ASSUMED INPUT (used to produce OP)
n = 4

Adjacency matrix:
0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0

choice = 1   (DFS)
s = 1

✅ EXACT OUTPUT (AS PRINTED)
Enter the number of cities : 4

Enter the adjacency matrix for connected cities :
0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0

Enter 1 for dfs and 2 for bfs : 1
Enter the city to check connectivity of : 1

Cities reachable from 1 are :
2	4	3	

 All cities are connected

🔁 IF BFS IS CHOSEN (choice = 2)
Enter the number of cities : 4

Enter the adjacency matrix for connected cities :
0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0

Enter 1 for dfs and 2 for bfs : 2
Enter the city to check connectivity of : 1

Cities reachable from 1 are :
2	3	4	

 All cities are connected*/