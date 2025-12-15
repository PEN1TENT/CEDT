#include <iostream>
#include <vector>

using namespace std;

int n, m;
vector<vector<int>> days;
vector<int> current_team;

bool check() {
    for (int d = 0; d < n; ++d) {
        bool covered = false;
        for (int stu : days[d]) {
            for (int picked_stu : current_team) {
                if (stu == picked_stu) {
                    covered = true;
                    break;
                }
            }
            if (covered) break;
        }
        if (!covered) return false;
    }
    return true;
}

bool combination(int index, int k) {
    if (current_team.size() == k) {
        return check();
    }
    if (index == m) {
        return false;
    }
    current_team.push_back(index);
    if (combination(index + 1, k)) return true;
    current_team.pop_back();
    if (combination(index + 1, k)) return true;
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    days.resize(n);
    for (int stu = 0; stu < m; ++stu) {
        int k_days;
        cin >> k_days;
        while (k_days--) {
            int d;
            cin >> d;
            days[d - 1].push_back(stu);
        }
    }
    for (int k = 1; k <= m; ++k) {
        current_team.clear();
        if (combination(0, k)) {
            cout << k << "\n";
            return 0;
        }
    }

    return 0;
}
