#include <functional>
#include <iostream>
#include <queue>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);
    int a,n;
    std::cin >> n >> a;
    std::priority_queue<int, std::vector<int>,  std::greater<int>> ans;
    for (int i = a; i < n; i++) {
        int x = i;
        while (x > a) {
            x = (x-1)/2;
        }
        if (x == a) {
            ans.push(i);
        }
    }
    std::cout << ans.size() << std::endl;
    while (!ans.empty()) {
        std::cout << ans.top() << ' ';
        ans.pop();
    }


}
