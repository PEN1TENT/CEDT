#include <iostream>
#include <vector>

int main () {
    std::ios_base::sync_with_stdio(false); 
    std::cin.tie(0);
    int N;
    std::cin >> N;

    std::vector<bool> seen(N + 1, false);
    for (int i = 0; i < N; i++) {
        long long x;
        std::cin >> x;
        if (x < 1 || x > N) {
            std::cout << "NO" << std::endl;
            return 0;
        }
        if (seen[(int)x]) {
            std::cout << "NO" << std::endl;
            return 0;
        }
        seen[x] = true;
    }
    std::cout << "YES" << std::endl;
}
