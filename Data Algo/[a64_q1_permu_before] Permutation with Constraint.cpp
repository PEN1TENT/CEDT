#include <ios>
#include <iostream>
#include <vector>
#include <map>


void perm(int n, std::vector <int> &sol, int len, std::vector <bool> &used, std::map<int, int> &check) {
    if (len < n) {
        for (int i = 0; i < n; ++i) {
            if (used[i] == false && (check.find(i) == check.end() || used[check[i]])) {
                used[i] = true;
                sol[len] = i;
                perm(n, sol, len + 1, used, check);
                used[i] = false;
            }
        }
    } else {
        for (auto &x : sol) {
            std::cout << x << ' ';
        }
        std::cout << std::endl;

    }
}
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n,m;
    std::cin >> n >> m;
    std::vector <int> N(n);
    std::map <int, int> M;
    for (int i = 0; i < m; ++i) {
        int a, b;
        std::cin >> a >> b;
        M[b] = a;
    }
    std::vector <bool> used(n + 1, false);
    perm(n, N, 0, used, M);

}
