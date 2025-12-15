#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>

int main () {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);
    int n, m, start;
    std::cin >> n >> m >> start;
    std::vector<long long> v;
    std::vector<std::pair<int, int>> N;
    for (int i = 0; i < n; i++) {
        int day, temp;
        std::cin >> day >> temp;
        N.push_back(std::make_pair(day, temp));
    }
    sort(N.begin(), N.end());
    int pre_d = 0;
    long long sum = 0;
    for (auto i = N.begin(); i != N.end(); i++) {
        int day, temp;
        day = i->first;
        temp = i-> second;
        for (int j = pre_d; j < day; j++) {
            sum += start;
            v.push_back(sum);
        }
        pre_d = day;
        start = temp;
    }
    for (int j = pre_d; j <= 100000; j++) {
        sum += start;
        v.push_back(sum);
    }
    for (int k = 0; k < m; k++) {
        int P, X;
        std::cin >> P >> X;
        auto D = std::lower_bound(v.begin(), v.begin() + X + 1, P);
        if (D != v.begin() + X + 1) {
            std::cout << (D - v.begin()) << ' ';
            continue;
        }
        else {
            D = std::lower_bound(v.begin() + X + 1, v.end(), P + v[X]);
            std::cout << (D - v.begin()) << ' ';
        }
    }
}
