#include <iostream>
#include <vector>

using namespace std;

bool dfs_cd(int u, const vector<vector<int>> &adj, vector<bool> &visited, int parent) {
    visited[u] = true;
    for (int v : adj[u]) {
        if (v == parent) continue;
        if (visited[v]) {
            return true;
        }
        if (dfs_cd(v, adj, visited, u)) {
            return true;
        }
    }
    return false;
}

bool circuit_detect(vector<vector<int>> &G) {
    vector<bool> visited(G.size(), false);
    for (size_t i = 0; i < G.size(); ++i) {
        if (!visited[i]) {
            if (dfs_cd(i, G, visited, -1))
                return true;
        }
    }
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (cin >> T) {
        while (T--) {
            int N, E;
            cin >> N >> E;
            vector<vector<int>> G(N);
            while (E--) {
                int v1, v2;
                cin >> v1 >> v2;
                G[v1].push_back(v2);
                G[v2].push_back(v1);
            }
            if (circuit_detect(G)) {
                cout << "YES\n";
            } else {
                cout << "NO\n";
            }
        }
    }
}
