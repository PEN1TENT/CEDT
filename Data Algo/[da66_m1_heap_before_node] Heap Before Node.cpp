#include <iostream>
#include <set>

void p(int n, int m, int start, std::set <int> &s) {
    if (m == 0) {
        return;
    }
    if (start >= n) {
        return;
    }
    s.insert(start);
    if ((2*start + 1) != m) {
        p(n, m, 2*start + 1, s);
    }
    if ((2*start + 2) != m) {
        p(n, m, 2*start + 2, s);
    }

}
int main() {
    int n, m;
    std::cin >> n >> m;
    std::set <int> s;
    p(n, m, 0, s);
    std::cout << s.size() << std::endl;
    for (auto &element : s) {
        std::cout << element << ' ';
    }
}
