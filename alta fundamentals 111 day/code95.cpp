#include <stdio.h>
int a[10][10], vis[10], path[10], n;
int dfs(int v)
{
vis[v] = path[v] = 1;
    for (int i = 0; i < n; i++)
     if (a[v][i] && (path[i] || (!vis[i] && dfs(i))))
    return 1;

    path[v] = 0;
    return 0;
}
int main()
{
scanf("%d", &n);
    for (int i = 0; i < n; i++)
 for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    for (int i = 0; i < n; i++)
        if (!vis[i] && dfs(i))
        {
            printf("Cycle detected");
        return 0;
     }
    printf("No cycle");
    return 0;
}