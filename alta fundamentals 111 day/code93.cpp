#include <iostream>
#include <vector>
using namespace std;
vector<int> adj[100];
bool visited[100];
void dfs(int node) {
    cout << char(node + 'A') << " ";
 visited[node] = true;
    for (int x : adj[node]) {
        if (!visited[x])
  dfs(x);
    }}
int main() {
    int n, e;
    cin >> n >> e;
    for (int i = 0; i < e; i++) {
     char u, v;
     cin >> u >> v;
    adj[u - 'A'].push_back(v - 'A');
     adj[v - 'A'].push_back(u - 'A');
    }
    char start;
    cin >> start;

    dfs(start - 'A');
    return 0;
}