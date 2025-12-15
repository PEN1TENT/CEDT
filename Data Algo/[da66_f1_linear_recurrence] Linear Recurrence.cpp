#include <iostream>
#include <vector>

std::vector <int> C;
std::vector <int> A;
std::vector <int> r;

void R (int n, int k) {
    int temp = 0;
    if (n < k) {
        r[n] =  A[n] % 32717;
        return;
    }
    if (n >= k) {
        for (int i = 0; i < k; ++i) {
            if (r[n-i-1] == 0) {
                R(n-1-i, k);
            }
            temp += ((C[i] % 32717) * (r[n-i-1] % 32717)) % 32717;
        }
    }
    r[n] = temp % 32717;
    return;
}

int main() {
    int k, n;
    std::cin >> k >> n;
    C.resize(k);
    A.resize(k);
    r.assign(n+1,0);
    for (auto &c : C) {
        std::cin >> c;
    }
    for (auto &a : A) {
        std::cin >> a;
    }
    R(n, k);
    std::cout << r[n];
}
