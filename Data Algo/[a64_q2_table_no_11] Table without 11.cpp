#include <ios>
#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n ;
    std::cin >> n;
    std::vector <std::vector<int>> dp(n+1, std::vector<int>(3,0));
    dp[1][0] = 1;
    dp[1][1] = 1;
    dp[1][2] = 1;
    for (int i = 2; i <= n; ++i) {
        dp[i][0] = (dp[i-1][0] + dp[i-1][1] + dp[i-1][2]) % 100000007;
        dp[i][1] = (dp[i-1][0] + dp[i-1][2]) % 100000007;
        dp[i][2] = (dp[i-1][0] + dp[i-1][1]) % 100000007;
    }
    int ans = (dp[n][0] + dp[n][1] + dp[n][2]) % 100000007;
    std::cout << ans;
    return 0;
}
