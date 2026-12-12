#include <iostream>
#include <vector>
using namespace std;
vector<int> a[100];
bool vis[100];
bool dfs(int n, int p) {
    vis[n] = 1;
    for (int x : a[n]) {
    if (!vis[x]) {
    if (dfs(x, n)) return 1;
     }
    else if (x != p) return 1;
    }
    return 0;
    }
int main() {
    int n, e;
    cin >> n >> e;
    while (e--) {
    char u, v;
    cin >> u >> v;
     a[u-'A'].push_back(v-'A');
    a[v-'A'].push_back(u-'A');
    }
    for (int i = 0; i < n; i++)
    if (!vis[i] && dfs(i, -1)) {
     cout << "Cycle Detected";
     return 0;
     }
cout << "No Cycle";
}