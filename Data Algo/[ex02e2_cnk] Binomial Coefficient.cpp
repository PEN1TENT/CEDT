#include <ios>
#include <iostream>
#include <vector>

std::vector <std::vector <int>> table(31, std::vector <int> (31));
int bino_DP(int n, int r) {
    for (int i = 0; i <= n; ++i) {
        table[i][0] = 1;
        table[i][i] = 1;
    }
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j < i; ++j) {
            table[i][j] = table[i-1][j] + table[i-1][j-1];
        }
    }
    return table[n][r];
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n, k;
    std::cin >> n >> k;
    std::cout << bino_DP(n, k);
}
