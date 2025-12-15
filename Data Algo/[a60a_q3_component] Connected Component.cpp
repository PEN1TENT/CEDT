#include <ios>
#include <vector>
#include <iostream>

void dfs (std::vector <std::vector<int>> &adj, std::vector <bool> &visited, int a, int b) {
    if (visited[a]) return;
    visited[a] = true;
    for (int &v : adj[a]) {
        if (v == b) continue;
        dfs(adj, visited, v, a);
    }
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int v, e;
    std::cin >> v >> e;
    std::vector < std::vector <int>> adj(v);
    std::vector <bool> visited(v);
    while (e--) {
        int a, b;
        std::cin >> a >> b;
        --a;
        --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    int result = 0;
    for (size_t i = 0; i < v; ++i) {
        if (visited[i]) continue;
        ++result;
        dfs(adj, visited, i, -1);
    }
    std::cout << result;
    return 0;
}
