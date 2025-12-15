#include <iostream>
#include <map>

int main () {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);
    std::map<long long, long long> son_father;
    long long N, M;
    std::cin >> N >> M;
    for (long long i = 0; i < N; i++) {
        long long father, son;
        std::cin >> father >> son;
        son_father[son] = father;
    }
    for (long long i = 0; i < M; i++) {
        long long son1, son2;
        std::cin >> son1 >> son2;
        if (son1 == son2) {
            std::cout << "NO" << std::endl;
            continue;
        }
        auto it1 = son_father.find(son1);
        auto it2 = son_father.find(son2);
        if (it1 == son_father.end() || it2 == son_father.end()) {
            std::cout << "NO" << std::endl;
            continue;
        }
        long long fA = son_father[son1];
        long long fB = son_father[son2];

        auto it3 = son_father.find(fA);
        auto it4 = son_father.find(fB);
        if (it3 == son_father.end() || it4 == son_father.end()) {
            std::cout << "NO" << std::endl;
            continue;
        }
        if (son_father[fA] == son_father[fB]) {
            std::cout << "YES" << std::endl;
        } else {
            std::cout << "NO" << std::endl;
        }
    }
}
