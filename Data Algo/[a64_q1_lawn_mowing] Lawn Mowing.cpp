#include <algorithm>
#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n, m;
    long long k;
    std::cin >> n >> m >> k;
    std::vector <long long> A(n);
    for (size_t i = 0; i < n; ++i) {
        long long temp;
        std::cin >> temp;
        if (i == 0) {
            A[i] = temp + k;
        } else {
            A[i] = A[i-1] + temp + k;
        }
    }
    for (size_t i = 0; i < m; ++i) {
        int a, b;
        std::cin >> a >> b;
        auto it = A.begin();
        if (a == 0) {
            it = std::upper_bound(A.begin(), A.end(), b);
        } else {
            it = std::upper_bound(A.begin(), A.end(), b + A[a-1]);
        }
        if (it != A.begin()) {
            --it;
            std::cout << ((*it) - A[a-1]*(a!=0) - (it - A.begin() - a + 1)*k) << "\n";
        } else {
            std::cout << 0 << "\n";
        }

    }

}
