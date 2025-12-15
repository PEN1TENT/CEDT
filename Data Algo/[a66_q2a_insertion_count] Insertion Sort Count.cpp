#include <iostream>
#include <vector>
#include <utility>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n, m;
    std::cin >> n >> m;
    std::vector<int> A;
    for (int i = 0; i < n; ++i) {
        int temp;
        std::cin >> temp;
        A.push_back(temp);
    }
    std::vector <int> result(n, 0);
    for (int i = 0; i < m; ++i) {
        int k;
        std::cin >> k;
        int cnt = 0;
        for (int j = 0; j < n; ++j) {
            if (A[j] > k) {
                ++cnt;
            } else if (A[j] == k) {
                std::cout << cnt << std::endl;;
            }
        }
    }
    return 0;
}
