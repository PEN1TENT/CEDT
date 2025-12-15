#include <climits>
#include <ios>
#include <iostream>
#include <queue>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n, m;
    std::cin >> n >> m;
    std::vector <int> ci(n);
    for (auto & c : ci) {
        std::cin >> c;
    }
    std::vector <int> co(n);
    for (auto & c : co) {
        std::cin >> c;
    }
    std::vector <std::vector <int>> adj_list(n);
    for (size_t i = 0; i < m; ++i) {
        int a, b;
        std::cin >> a >> b;
        adj_list[a].push_back(b);
    }
    std::vector <int> dist(n, INT_MAX);
    dist[0] = 0;
    std::priority_queue <std::pair <int, int>> S;
    S.push({0, 0});
    while (!S.empty()) {
        auto [T, u] = S.top();
        S.pop();
        if (T > dist[u]) continue;
        for (auto &v : adj_list[u]) {
            if (dist[v] > dist[u] + co[u] + ci[v]) {
                dist[v] = dist[u] + co[u] + ci[v];
                S.push({dist[u] + co[u] + ci[v], v});
            }
        }
    }
    for (auto d : dist) {
        if (d != INT_MAX) {
            std::cout << d << ' ';
        } else {
            std::cout << -1 << ' ';
        }
    }
}
