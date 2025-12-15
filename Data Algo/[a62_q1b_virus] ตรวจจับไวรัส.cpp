#include <iostream>
#include <vector>
#include <algorithm>

bool isValid(std::vector<int>::iterator begin, std::vector<int>::iterator end) {
    int len = std::distance(begin, end);
    if (len == 2) {
        return (*begin == 0 && *(begin + 1) == 1);
    }
    int mid = len / 2;
    auto midPtr = begin + mid;
    if (!isValid(midPtr, end)) {
        return false;
    }
    if (isValid(begin, midPtr)) {
        return true;
    }
    std::vector<int> leftCopy(begin, midPtr);
    std::reverse(leftCopy.begin(), leftCopy.end());
    return isValid(leftCopy.begin(), leftCopy.end());
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n, k;
    std::cin >> n >> k;
    while (n--) {
        int size = 1 << k;
        std::vector<int> v(size);

        for (int i = 0; i < size; ++i) {
            std::cin >> v[i];
        }
        if (isValid(v.begin(), v.end())) {
            std::cout << "yes" << "\n";
        } else {
            std::cout << "no" << "\n";
        }
    }
    return 0;
}
