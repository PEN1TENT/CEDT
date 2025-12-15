#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

const int INF = 2e9;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> starters(k);
    for (int i = 0; i < k; i++) {
        cin >> starters[i];
    }
    vector<int> cost(n);
    for (int i = 0; i < n; i++) {
        cin >> cost[i];
    }
    vector<vector<int>> adj(n);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> dist(n, INF);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    for (int start_node : starters) {
        dist[start_node] = cost[start_node];
        pq.push({dist[start_node], start_node});
    }
    while (!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        if (d > dist[u]) continue;
        for (int v : adj[u]) {
            int new_time = dist[u] + cost[v];
            if (new_time < dist[v]) {
                dist[v] = new_time;
                pq.push({new_time, v});
            }
        }
    }
    int max_time = 0;
    for (int i = 0; i < n; i++) {
        if (dist[i] > max_time) {
            max_time = dist[i];
        }
    }

    cout << max_time << "\n";

    return 0;
}
