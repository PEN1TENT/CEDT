#include <iostream>
#include <vector>

void dfs(int u, const std::vector <std::vector<int>>& adj, std::vector<bool>& visited, std::vector<int>& component_nodes) {
    visited[u] = true;
    component_nodes.push_back(u);
    for (int v : adj[u]) {
        if (!visited[v]) {
            dfs(v, adj, visited, component_nodes);
        }
    }
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n, m;
    std::cin >> n >> m;
    std::vector <std::vector<int>> adj(n);
    std::vector<int> deg(n, 0);
    while (m--) {
        int u, v;
        std::cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
        deg[u]++;
        deg[v]++;
    }
    std::vector<bool> visited(n, false);
    int res = 0;
    for (int i = 0; i < n; ++i) {
        if (visited[i]) continue;
        std::vector<int> nodes;
        dfs(i, adj, visited, nodes);
        int sz = nodes.size();
        if (sz == 1) {
            res++;
            continue;
        }
        int cnt1 = 0;
        int cnt2 = 0;
        bool is_valid = true;
        for (int u : nodes) {
            if (deg[u] == 1) cnt1++;
            else if (deg[u] == 2) cnt2++;
            else {
                is_valid = false;
                break;
            }
        }
        if (is_valid && cnt1 == 2 && cnt2 == (sz - 2)) {
            res++;
        }
    }
    std::cout << res;
    return 0;
}
