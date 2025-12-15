#include <algorithm>
#include <ios>
#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int N, M;
    std::cin >> N >> M;
    std::vector <int> v(N);
    for (auto &vv : v) {
        std::cin >> vv;
    }
    while (M--) {
        int x;
        std::cin >> x;
        auto it = std::upper_bound(v.begin(), v.end(), x);
        if (it == v.begin()) {
            std::cout << -1 << std::endl;
        } else {
            std::cout << *prev(it) << std::endl;
        }
    }
}
