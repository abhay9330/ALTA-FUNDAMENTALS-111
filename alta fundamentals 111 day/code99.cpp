#include <iostream>
using namespace std;
int main() {
int n, target;
cin >> n;
int a[100];
for (int i = 0; i < n; i++)
 cin >> a[i];
    cin >> target;
    bool dp[100][100] = {};
    for (int i = 0; i <= n; i++)
     dp[i][0] = true;
    for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= target; j++) {
      dp[i][j] = dp[i-1][j];

      if (j >= a[i-1])
   dp[i][j] = dp[i][j] || dp[i-1][j-a[i-1]];
        }}
    cout << (dp[n][target] ? "true" : "false");
    return 0;
}