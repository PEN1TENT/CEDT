#include <iostream>
#include <vector>

int main() {
    int n;
    std::cin >> n;
    std::vector <int> k(n,0);
    int max = -1;
    for (size_t i = 0; i < n; ++i) {
        int count = 0;
        for (size_t j = 0; j < n; ++j) {
            int temp;
            std::cin >> temp;
            if (temp) {
                ++count;
            }
        }
        ++k[count];
        if (count > max) {
            max = count;
        }
    }
    for (auto &kk : k) {
        std::cout << kk << ' ';
        --max;
        if (max == -1) {
            break;
        }
    }
}
