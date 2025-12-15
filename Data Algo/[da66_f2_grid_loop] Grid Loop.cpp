#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, 1, 0, -1};
int opp[] = {2, 3, 0, 1};

bool roads[7][4] = {
    {0, 0, 0, 0},
    {0, 1, 0, 1},
    {1, 0, 1, 0},
    {1, 1, 0, 0},
    {0, 1, 1, 0},
    {0, 0, 1, 1},
    {1, 0, 0, 1}
};

bool check(std::vector <std::vector <int>> &grid, int r, int c, int d, int R, int C) {
    int nr = r + dr[d];
    int nc = c + dc[d];
    if (nr < 0 || nr >= R || nc < 0 || nc >= C) return false;
    return roads[grid[r][c]][d] && roads[grid[nr][nc]][opp[d]];
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int R, C;
    std::cin >> R >> C;
    std::vector <std::vector <int>> grid (R, std::vector <int> (C, 0));
    std::vector <std::vector <int>> degree (R, std::vector <int> (C, 0));
    std::vector <std::vector <int>> visited (R, std::vector <int> (C, 0));
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            std::cin >> grid[i][j];
        }
    }
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            for (int d = 0; d < 4; d++) {
                if (check(grid, i, j, d, R, C)) {
                    degree[i][j]++;
                }
            }
        }
    }
    int loops = 0;
    int maxLen = 0;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            if (!visited[i][j] && degree[i][j] > 0) {
                std::queue <std::pair<int, int>> q;
                q.push({i, j});
                visited[i][j] = true;
                int count = 0;
                bool isCycle = true;
                while (!q.empty()) {
                    int r = q.front().first;
                    int c = q.front().second;
                    q.pop();
                    count++;
                    if (degree[r][c] != 2) {
                        isCycle = false;
                    }
                    for (int d = 0; d < 4; d++) {
                        if (check(grid, r, c, d, R, C)) {
                            int nr = r + dr[d];
                            int nc = c + dc[d];
                            if (!visited[nr][nc]) {
                                visited[nr][nc] = true;
                                q.push({nr, nc});
                            }
                        }
                    }
                }
                if (isCycle) {
                    loops++;
                    if (count > maxLen) {
                        maxLen = count;
                    }
                }
            }
        }
    }
    if (loops == 0) {
        std::cout << "0 0";
    } else {
        std::cout << loops << ' ' << maxLen;
    }

    return 0;
}
