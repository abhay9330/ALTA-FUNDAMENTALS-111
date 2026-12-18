 #include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int r, c;
    cin >> r >> c;
    int a[100][100], dp[100][100];
    for (int i = 0; i < r; i++)
    for (int j = 0; j < c; j++)
      cin >> a[i][j];
    dp[0][0] = a[0][0];
    for (int i = 0; i < r; i++) {
    for (int j = 0; j < c; j++) {
    if (i == 0 && j == 0) continue;
    int x = (i > 0) ? dp[i-1][j] : 999999;
    int y = (j > 0) ? dp[i][j-1] : 999999;
    int z = (i > 0 && j > 0) ? dp[i-1][j-1] : 999999;
     dp[i][j] = a[i][j] + min({x, y, z});
      }}
    cout << dp[r-1][c-1];

    return 0;
}