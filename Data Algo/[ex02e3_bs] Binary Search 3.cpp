#include <ios>
#include <iostream>
#include <vector>

int main () {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int N, M;
    std::cin >> N >> M;
    std::vector<int> v(N);
    for (auto &vv : v) {
        std::cin >> vv;
    }
    while (M--) {
        int x;
        std::cin >> x;

        int l = -1, r = N;
        while (l + 1 < r) {
            int m = l + (r - l) / 2;
            if (v[m] <= x) {
                l = m;
            } else {
                r = m;
            }
        }
        std::cout << l << "\n";
    }
    return 0;
}
