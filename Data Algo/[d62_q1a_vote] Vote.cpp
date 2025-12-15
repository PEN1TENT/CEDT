#include <iostream>
#include <string>
#include <queue>
#include <map>
#include <utility>

int main() {
    int N, K;
    std::map<std::string, int> vote;
    std::cin >> N >> K;
    for (int i = 0; i < N; i ++) {
        std::string temp;
        std::cin >> temp;
        vote[temp]++;
    }
    std::priority_queue<std::pair<int, std::string>> pri;
    for (auto &p : vote) {
        pri.push(std::make_pair(p.second, p.first));
    }

    int ans = 0;
    while (K--) {
        if (pri.empty()) {
            break;
        }
        ans =  pri.top().first;
        pri.pop();
    }
  std::cout << ans ;

}
