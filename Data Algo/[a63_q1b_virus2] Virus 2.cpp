#include <iostream>
#include <string>
#include <cmath>

bool isValid(std::string s) {
    int len = s.size();
    if (len == 2) return true;
    int a = 0, b = 0;
    std::string l = "", r = "";
    for (int i = 0; i < len; ++i) {
        if (i < len/2) {
            if (s[i] == '1') a++;
            l += s[i];
        } else {
            if (s[i] == '1') b++;
            r += s[i];
        }
    }
    if (std::abs(a - b) > 1) return false;
    return isValid(l) && isValid(r);
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int q, k;
    std::cin >> q >> k;

    while (q--) {
        std::string s = "";
        for (int i = 0; i < (1 << k); ++i) {
            int x;
            std::cin >> x;
            s += (x + '0');
        }

        std::cout << (isValid(s) ? "yes" : "no") << std::endl;
    }
    return 0;
}
