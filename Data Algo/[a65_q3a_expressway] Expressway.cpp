#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
const int INF = 2e9;
const int MAXN = 705;
struct Edge {
    int target;
    int weight;
};
vector<Edge> adj[MAXN];
int dist[MAXN];
bool visited[MAXN];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, start_cost;
    cin >> n >> start_cost;
    adj[1].push_back({2, start_cost});
    adj[2].push_back({1, start_cost});
    for (int current_node = 3; current_node <= n; ++current_node) {
        int k;
        cin >> k;
        while (k--) {
            int target, weight;
            cin >> target >> weight;
            adj[current_node].push_back({target, weight});
            adj[target].push_back({current_node, weight});
        }
        for (int i = 1; i <= current_node; ++i) {
            dist[i] = INF;
            visited[i] = false;
        }
        dist[1] = 0;
        for (int i = 0; i < current_node; ++i) {
            int u = -1;
            int min_val = INF;
            for (int j = 1; j <= current_node; ++j) {
                if (!visited[j] && dist[j] < min_val) {
                    min_val = dist[j];
                    u = j;
                }
            }
            if (u == -1 || dist[u] == INF) break;
            if (u == 2) break;
            visited[u] = true;
            for (auto& edge : adj[u]) {
                int v = edge.target;
                int w = edge.weight;
                    if (v <= current_node) {
                    if (dist[u] + w < dist[v]) {
                        dist[v] = dist[u] + w;
                    }
                }
            }
        }
        cout << dist[2] << (current_node == n ? "" : " ");
    }
    cout << "\n";
    return 0;
}
