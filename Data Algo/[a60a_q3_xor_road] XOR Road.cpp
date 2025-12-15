#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<unsigned long long> ids(n);
    for (int i = 0; i < n; ++i) {
        cin >> ids[i];
    }

    vector<unsigned long long> dist(n, 0);
    vector<bool> visited(n, false);

    unsigned long long total_beauty = 0;

    for (int i = 0; i < n; ++i) {
        int u = -1;
        unsigned long long max_val = 0;

        for (int v = 0; v < n; ++v) {
            if (!visited[v]) {
                if (u == -1 || dist[v] > max_val) {
                    max_val = dist[v];
                    u = v;
                }
            }
        }

        visited[u] = true;
        total_beauty += max_val;

        for (int v = 0; v < n; ++v) {
            if (!visited[v]) {
                unsigned long long weight = ids[u] ^ ids[v]; 
                if (weight > dist[v]) {
                    dist[v] = weight;
                }
            }
        }
    }

    cout << total_beauty << "\n";

    return 0;
}
