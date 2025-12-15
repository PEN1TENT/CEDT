#include <iostream>
#include <string>
#include <vector>

void gen(std::vector <std::string> &result, std::string s, int pos, int ol, int tl) {
    if (tl == 0) {
        if (ol == 0) {
            result.push_back(s);
        }
        return;
    }
    gen(result, s + '0', pos + 1, ol, tl - 1);
    if (ol > 0) {
        gen(result, s + '1', pos + 1, ol - 1, tl - 1);
    }
}
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int A, B;
    std::cin >> A >> B;
    std::vector <std::string> result;
    gen(result, "", 0, A, B);
    for (auto &r : result) {
        std::cout << r << std::endl;
    }
}
