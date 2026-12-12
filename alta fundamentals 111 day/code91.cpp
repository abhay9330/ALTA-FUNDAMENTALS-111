#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n = 4, edges[][2] = {{0,1}, {0,2}, {1,2}, {2,3}};
    vector<int> adj[4];
    int mat[4][4] = {0};
    for (auto &e : edges) {
     int u = e[0], v = e[1];
     adj[u].push_back(v);
    adj[v].push_back(u);
    mat[u][v] = mat[v][u] = 1;
    }
    cout << "Adjacency List:\n";
    for (int i = 0; i < n; i++) {
    cout << i << " -> ";
    for (int x : adj[i]) cout << x << " ";
        cout << endl;
    }
    cout << "\nAdjacency Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << mat[i][j] << " ";
        cout << endl;
    }
    return 0;}