#include <iostream>
#include <set>
#include <algorithm>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int n;
    std::cin >> n;

    std::set<std::pair<int, int>> s;

    for (int i = 0; i < n; ++i) {
        int inp;
        std::cin >> inp;

        if (inp == 1) {
            int st, ed;
            std::cin >> st >> ed;

            std::pair<int, int> new_range = {st, ed};

            auto it = s.lower_bound(new_range);

            if (it != s.begin()) {
                --it;
            }

            while (it != s.end() && it->first - 1 <= new_range.second) {

                if (it->second + 1 >= new_range.first) {

                    new_range.first = std::min(new_range.first, it->first);

                    new_range.second = std::max(new_range.second, it->second);

                    it = s.erase(it);
                } else {
                    ++it;
                }
            }

            s.insert(new_range);

        } else if (inp == 2) {
            std::cout << s.size() << std::endl;
        }
    }

    return 0;
}
