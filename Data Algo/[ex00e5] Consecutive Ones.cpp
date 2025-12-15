#include <iostream>
#include <string>
#include <set>

void gen(std::set <std::string> &result, std::string s, int pos, int tl, int l) {
    if (tl == 0) {
        if (l == 0) {
            result.insert(s);
        }
        return;
    }
    if (l > tl) {
        return;
    }
    gen(result, s + '0', pos + 1, tl - 1, l);
    if (l > 0) {
        gen(result, s + std::string(l, '1'), pos + l, tl - l, 0);
    }
    gen(result, s + '1', pos + 1, tl - 1, l);
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n, k;
    std::cin >> n >> k;
    std::set <std::string> result;
    gen(result, "", 0, n, k);
    for (auto &r : result) {
        std::cout << r << std::endl;
    }
}
