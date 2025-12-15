#include <climits>
#include <ios>
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    std::vector <std::vector <int>> A (1001, std::vector <int> (1001));
    int n;
    std::cin >> n;
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < n; ++j) {
            std::cin >> A[i][j];
        }
    }
    int mx = INT_MIN;
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < n; ++j) {
            int sum = 0;
            for (size_t k = 0; k < n; ++k) {
                if ((i+k) >= n || (j+k) >= n) {
                    break;
                }
                sum += A[i+k][j+k];
                mx = std::max(mx, sum);
            }
        }
    }
    std::cout << mx;
    return 0;
}
