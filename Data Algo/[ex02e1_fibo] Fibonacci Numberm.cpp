#include <ios>
#include <iostream>
#include <vector>

std::vector <int> v(46);
int fibo_buttom_up(int n) {
    v[0] = 0;
    v[1] = 1;
    for (int i = 2; i <= n; ++i) {
        v[i] = v[i-1] + v[i-2];
    }
    return v[n];
}

int main() {
    std::ios_base::sync_with_stdio();
    std::cin.tie(NULL);
    int n;
    std::cin >> n;
    std::cout << fibo_buttom_up(n);
}
