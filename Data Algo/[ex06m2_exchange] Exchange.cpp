#include <iostream>
#include <vector>
#include <queue>

using namespace std;

void solve() {
    int N;
    cin >> N;

    vector<vector<double>> rates(N, vector<double>(N));
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            cin >> rates[i][j];
        }
    }
    vector<double> dist(N, 1.0);
    vector<int> count(N, 0);
    queue<int> q;
        vector<bool> inQueue(N, true);
    for (int i = 0; i < N; ++i) {
        q.push(i);
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        inQueue[u] = false;
        for (int v = 0; v < N; ++v) {
            double rate = rates[u][v];
            if (rate <= 0) continue;
            if (dist[v] < dist[u] * rate) {
                dist[v] = dist[u] * rate;
                count[v]++;
                if (count[v] > N) {
                    cout << "YES" << "\n";
                    return;
                }
                if (!inQueue[v]) {
                    q.push(v);
                    inQueue[v] = true;
                }
            }
        }
    }

    cout << "NO" << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int K;
    if (cin >> K) {
        while (K--) {
            solve();
        }
    }
    return 0;
}
