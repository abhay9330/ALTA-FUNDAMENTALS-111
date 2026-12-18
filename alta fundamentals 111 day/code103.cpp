
#include <iostream>
#include <vector>
using namespace std;
int fib(int n) {
if (n <= 1) return n;
return fib(n-1) + fib(n-2);
}
int memo(int n, vector<int>& dp) {
 if (n <= 1) return n;
if (dp[n] != -1) return dp[n];
return dp[n] = memo(n-1, dp) + memo(n-2, dp);
}
int tabulation(int n) {
 vector<int> dp(n+1, 0);
dp[1] = 1;
    for (int i = 2; i <= n; i++)
   dp[i] = dp[i-1] + dp[i-2];
    return dp[n];
}
int main() {
 int n;
 cin >> n;
vector<int> dp(n+1, -1);
cout << "Recursion: " << fib(n) << endl;
cout << "Memoization: " << memo(n, dp) << endl;
cout << "Tabulation: " << tabulation(n);
return 0;
}