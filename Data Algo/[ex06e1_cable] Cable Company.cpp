#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Edge {
    int u, v, w;
    bool operator<(const Edge& other) const {
        return w < other.w;
    }
};

vector<int> parent;

int find_set(int v) {
    if (v == parent[v])
        return v;
    return parent[v] = find_set(parent[v]);
}

void union_sets(int a, int b) {
    a = find_set(a);
    b = find_set(b);
    if (a != b) {
        parent[b] = a;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    parent.resize(N);
    for (int i = 0; i < N; i++) {
        parent[i] = i;
    }

    vector<Edge> edges;
    edges.reserve(N * (N - 1) / 2);

    for (int i = 0; i < N - 1; ++i) {
        for (int j = i + 1; j < N; ++j) {
            int cost;
            cin >> cost;
            edges.push_back({i, j, cost});
        }
    }

    sort(edges.begin(), edges.end());

    long long total_cost = 0;
    int edges_count = 0;

    for (const auto& edge : edges) {
        int set_u = find_set(edge.u);
        int set_v = find_set(edge.v);

        if (set_u != set_v) {
            union_sets(set_u, set_v);
            total_cost += edge.w;
            edges_count++;

            if (edges_count == N - 1) break;
        }
    }

    cout << total_cost << "\n";

    return 0;
}
