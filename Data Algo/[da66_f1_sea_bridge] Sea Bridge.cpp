#include <ios>
#include <iostream>
#include <vector>
#include <queue>

int main() {
    std::ios_base::sync_with_stdio(false)
    std::cin.tie(NULL);
    int R, C;
    std::cin >> R >> C;
    std::vector <std::vector <int>> Map(R, std::vector <int> (C));
    std::vector <std::vector <int>> dist(R, std::vector <int> (C));
    std::queue <std::pair <int, int>> go;
    for (size_t i = 0; i < R; ++i) {
        for (size_t j = 0; j < C; ++j) {
            int temp;
            std::cin >> temp;
            Map[i][j] = temp;
            if (temp == 1) {
                go.push({i, j});
                dist[i][j] = 1;
            } else {
                dist[i][j] = 0;
            }
        }
    }
    std::vector <int> dr = {-1, 1, 0, 0};
    std::vector <int> dc = {0, 0, -1, 1};
    while (!go.empty()) {
        int r = go.front().first;
        int c = go.front().second;
        go.pop();
        for (size_t i = 0; i < 4; ++i) {
            int nr = r + dr[i];
            int nc = c + dc[i];
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) {
                continue;
            }
            if (Map[nr][nc] == 3) {
                continue;
            }
            if (Map[nr][nc] == 2) {
                std::cout << dist[r][c] + 1;
                return 0;
            }
            if (dist[nr][nc] == 0) {
                dist[nr][nc] = dist[r][c] + 1;
                go.push({nr, nc});
            }
        }
    }
}
