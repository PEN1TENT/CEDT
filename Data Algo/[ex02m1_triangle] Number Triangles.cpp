#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    vector<vector<int>> tri(N);
    for (int i = 0; i < N; ++i) {
        tri[i].resize(i + 1);
        for (int j = 0; j <= i; ++j) {
            cin >> tri[i][j];
        }
    }

    for (int i = N - 2; i >= 0; --i) {
        for (int j = 0; j <= i; ++j) {
            tri[i][j] += max(tri[i + 1][j], tri[i + 1][j + 1]);
        }
    }

    cout << tri[0][0] << "\n";

    return 0;
}
