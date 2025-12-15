#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

int bfs(int startNode, int N, int K, const vector<vector<int>>& adj) {
    queue<pair<int, int>> q;
    vector<bool> visited(N, false);
    q.push({startNode, 0});
    visited[startNode] = true;
    int count = 0;
    while (!q.empty()) {
        int u = q.front().first;
        int dist = q.front().second;
        q.pop();
        count++;
        if (dist == K) {
            continue;
        }
        for (int v : adj[u]) {
            if (!visited[v]) {
                visited[v] = true;
                q.push({v, dist + 1});
            }
        }
    }
    return count;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N, E, K;
    cin >> N >> E >> K;
    vector<vector<int>> adj(N);
    for (int i = 0; i < E; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int max_friends = 0;
    for (int i = 0; i < N; ++i) {
        int friends = bfs(i, N, K, adj);
        if (friends > max_friends) {
            max_friends = friends;
        }
    }
    cout << max_friends << "\n";
    return 0;
}
