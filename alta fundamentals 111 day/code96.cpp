#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main() {
    int n = 6, m = 6;
    vector<int> adj[6] = {
    {2, 3}, {3, 4}, {5}, {5}, {5}, {}
    };
    int indegree[6] = {0};
    for (int i = 0; i < n; i++)
    for (int v : adj[i])
     indegree[v]++;
    queue<int> q;
    for (int i = 0; i < n; i++)
    if (indegree[i] == 0)
    q.push(i);
    while (!q.empty()) {
    int u = q.front();
    q.pop();
    cout << u << " ";
    for (int v : adj[u]) {
            indegree[v]--;
            if (indegree[v] == 0)
                q.push(v);
        } }
    return 0;
}