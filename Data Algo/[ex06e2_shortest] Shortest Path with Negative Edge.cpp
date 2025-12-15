#include <cinttypes>
#include <climits>
#include <iostream>
#include <vector>

#define int long long

int32_t main() {
    int N, E, s;
    std::cin >> N >> E >> s;
    std::vector <std::pair <std::pair <int, int>, int>> W(E);
    for (size_t i = 0; i < E; ++i) {
        int a, b, c;
        std::cin >> a >> b >> c;
        W[i] = {{a, b}, c};
    }
    std::vector <int> dist(N, INT_MAX);
    dist[s] = 0;
    for (size_t i = 0; i < N-1; ++i) {
        for (auto &w : W) {
            if (dist[w.first.second] > dist[w.first.first] + w.second) {
                dist[w.first.second] = dist[w.first.first] + w.second;
            }
        }
    }
        for (auto &w : W) {
            if (dist[w.first.second] > dist[w.first.first] + w.second) {
                //dist[w.first.second] = -1;
                std::cout << -1;
                return 0;
            }
        }
    for (auto d : dist) {
            std::cout << d << " ";
    }
}
