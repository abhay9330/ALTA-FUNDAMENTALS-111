#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main() {
    int n = 5, start = 0;
    vector<int> adj[5] = {
        {1, 2},
        {0, 3, 4},
        {0, 4},
        {1},
        {1, 2}
    };
    bool visited[5] = {};
    queue<int> q;
    q.push(start);
    visited[start] = true;
    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";
        for (int x : adj[node]) {
            if (!visited[x]) {
               visited[x] = true;
                q.push(x);
          }}}
    return 0;
}