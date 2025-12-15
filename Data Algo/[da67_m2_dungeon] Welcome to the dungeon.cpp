#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int N, D, T, Z;
    std::cin >> N >> D >> T >> Z;
    std::vector<std::vector<int>> dungeons(Z + 1);

    for (int i = 0; i < D; ++i) {
        int t, z;
        std::cin >> t >> z;
        dungeons[z].push_back(t);
    }

    for (auto &list : dungeons) {
        std::sort(list.begin(), list.end());
    }

    std::queue<std::vector<int>> master;
    for (int i = 0; i < N; ++i) {
        std::vector<int> item;
        int q;
        std::cin >> q;
        for (int j = 0; j < q; ++j) {
            int temp;
            std::cin >> temp;
            item.push_back(temp);
        }
        master.push(item);
    }

    std::vector<int> current_index(Z + 1, 0);

    int count = 0;

    while (!master.empty()) {
        std::vector<int> requirements = master.front();
        master.pop();

        bool possible = true;

        for (int item_id : requirements) {
            if (current_index[item_id] >= dungeons[item_id].size()) {
                possible = false;
                break;
            }

            int cost = dungeons[item_id][current_index[item_id]];

            current_index[item_id]++;

            T -= cost;
            if (T < 0) {
                possible = false;
                break;
            }
        }

        if (possible) {
            count++;
        } else {
            break;
        }
    }

    std::cout << count;
    return 0;
}
