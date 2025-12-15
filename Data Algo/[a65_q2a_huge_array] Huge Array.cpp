#include <algorithm>
#include <iostream>
#include <vector>
#include <utility>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    long N, Q;
    std::cin >> N >> Q;
    std::vector<std::pair<int, int>> S(N);
    for (long i = 0; i < N; ++i) {
        int X, C;
        std::cin >> X >> C;
        S.push_back(std::make_pair(X, C));
    }
    std::sort(S.begin(), S.end());
    std::vector<std::pair<int, int>> F(N);
    int sum = 0;
    for (size_t i = 0; i < S.size(); ++i) {
        sum += S[i].second;
        F.push_back(std::make_pair(sum, S[i].first));
    }

    for (long i = 0; i < Q; ++i) {
        int q;
        std::cin >> q;
        auto it = std::lower_bound(F.begin(), F.end(), q,
            [](const std::pair<int ,int>& element, int search_val) {
            return element.first < search_val;
        });
            std::cout << (*it).second << std::endl;
    }
    return 0;
}
