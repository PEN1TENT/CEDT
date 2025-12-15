#include <ios>
#include <iostream>
#include <vector>

void dfs(std::vector <std::vector <int>> &adj, std::vector <bool> &visited, std::vector <int> &depth, int a, int parent, int d) {
    visited[a] = true;
    depth[a] = d;
    for (auto &v : adj[a]) {
        if (v == parent) continue;
        if (visited[v]) {
            std::cout << (depth[a] - depth[v] + 1);
            exit(0);
        } else {
           dfs(adj, visited, depth, v, a, d+1);
        }
    }

}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n;
    std::cin >> n;
    std::vector <std::vector <int>> adj(n);
    std::vector <bool> visited(n, false);
    std::vector <int> depth(n, 0);
    while (n--) {
        int x, y;
        std::cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    dfs(adj, visited, depth, 0, -1, 1);
}
