#include <iostream>
using namespace std;
int main() {
int n = 5;
int graph[5][5] = {
 {0, 2, 4, 0, 0},
 {2, 0, 1, 7, 0},
    {4, 1, 0, 0, 3},
    {0, 7, 0, 0, 1},
    {0, 0, 3, 1, 0}
    };
    int dist[5], visited[5] = {0};
    for (int i = 0; i < n; i++)
    dist[i] = 99999;
    dist[0] = 0;
    for (int i = 0; i < n - 1; i++) {
     int u = -1;
    for (int j = 0; j < n; j++)
    if (!visited[j] && (u == -1 || dist[j] < dist[u]))
     u = j;
        visited[u] = 1;
for (int v = 0; v < n; v++)
            if (graph[u][v] && !visited[v] &&
  dist[u] + graph[u][v] < dist[v])
      dist[v] = dist[u] + graph[u][v];
    }
    for (int i = 0; i < n; i++)
 cout << dist[i] << " ";
    return 0;
}