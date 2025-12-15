#include <algorithm>
#include <iostream>
#include <set>


int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);
    std::set<std::pair<int,int>> s;
    int n, m;
    std::cin >> n >> m;
    for (int i = 0; i < n; i ++) {
        int temp1, temp2;
        std::cin >> temp1 >> temp2;
        s.insert(std::make_pair(temp1, temp2));
    }
    for (int i = 0; i < n; i ++) {
        int temp1, temp2;
        std::cin >> temp1 >> temp2;
        std::pair<int,int> p = {temp1, temp2};
        if (s.find(p) != s.end()) {
            std::cout << 0 << ' ' << 0 << ' ';
            continue;
        }
        auto it = s.lower_bound(p);
        if (it != s.begin()) {
            it--;
            std::cout << it->first << ' ' << it->second << ' ';
        } else {
            std::cout << -1 << ' ' << -1 << ' ';
        }
    }
}
