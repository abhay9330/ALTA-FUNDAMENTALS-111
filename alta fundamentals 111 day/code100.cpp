
#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int price[100], dp[100] = {};
    for (int i = 1; i <= n; i++)
    cin >> price[i];
    for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= i; j++) {
    dp[i] = max(dp[i], price[j] + dp[i-j]);
        }}
    cout << dp[n];

    return 0;
}