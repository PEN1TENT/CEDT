#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int n, k;
    std::cin >> n >> k;

    std::vector<int> S_set(k);
    for (int i = 0; i < k; ++i) {
        std::cin >> S_set[i];
    }
    std::vector<int> dp(n + 1, 0);
    dp[0] = 1;

    for (int i = 1; i <= n; ++i) {
        for (int c : S_set) {
            if (i >= c) {
                dp[i] = (dp[i] + dp[i - c]) % 1000003;
            }
        }
    }

    std::cout << dp[n] << "\n";
    return 0;
}
