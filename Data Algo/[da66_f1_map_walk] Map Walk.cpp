#include <iostream>
#include <string>

int n, m;
bool blocked[11][11];
bool visited[11][11];
std::string path;

void dfs(int i, int j) {
    if (i < 1 || j < 1 || i > n || j > m) return;
    if (blocked[i][j] || visited[i][j]) return;
    if (i == n && j == m) {
        std::cout << path << '\n';
        return;
    }
    visited[i][j] = true;
    path.push_back('A');
    dfs(i, j + 1);
    path.pop_back();
    path.push_back('B');
    dfs(i + 1, j);
    path.pop_back();
    path.push_back('C');
    dfs(i - 1, j);
    path.pop_back();
    visited[i][j] = false;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            std::cin >> blocked[i][j];
        }
    }
    dfs(1, 1);
    std::cout << "DONE";
    return 0;
}
