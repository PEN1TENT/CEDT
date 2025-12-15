#include <iostream>
#include <vector>
#include <queue>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int R, C, T;
    std::cin >> R >> C >> T;
    std::queue <std::pair <int, int>> q;
    std::vector <std::vector <int>> table(R, std::vector<int>(C));
    int count = 0;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            int type;
            std::cin >> type;
            if (type == 1) {
                table[i][j] = 0;
                q.push({i, j});
                count++;
            } else if (type == 2) {
                table[i][j] = -2;
            } else {
                table[i][j] = -1;
            }
        }
    }

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    while (!q.empty()) {
        int r = q.front().first;
        int c = q.front().second;
        q.pop();
        int current_day = table[r][c];
        if (current_day == T) continue;
        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];
            if (nr >= 0 && nr < R && nc >= 0 && nc < C) {
                if (table[nr][nc] == -1) {
                    table[nr][nc] = current_day + 1;
                    count++;
                    q.push({nr, nc});
                }
            }
        }
    }
    std::cout << count << "\n";
    return 0;
}
