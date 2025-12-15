#include <iostream>
#include <vector>
#include <algorithm>

int main () {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);
    int n,m,k;
    std::cin >> n >> m >> k;
    std::vector<int> N;
    for (int i = 0; i < n; i++) {
        int temp;
        std::cin >> temp;
        N.push_back(temp);
    }
    sort(N.begin(), N.end());
    for (int i = 0; i < m; i++) {
        int temp;
        std::cin >> temp;
        auto itr1 = std::lower_bound(N.begin(), N.end(), temp - k);
        auto itr2 = std::upper_bound(N.begin(), N.end(), temp + k);
        std::cout << itr2 - itr1 << ' ';
    }
}
