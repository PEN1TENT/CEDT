#include <iostream>
#include <vector>

int main() {
  std::cin.tie(nullptr)->sync_with_stdio(false);
  int n, q; std::cin >> n >> q;
  std::vector<bool> can(2e6 + 1);
  std::vector<int> v(n); for(auto &x : v) std::cin >> x;

  for(int i=0; i<n; ++i) {
    int x = v[i];
    for(int j=i+1; j<n; ++j) {
      int y = v[j];
      if(x + y > 2e6) continue ;
      can[x + y] = true;
    }
  }

  while(q --) {
    int x; std::cin >> x;
    if(can[x]) std::cout << "YES";
    else std::cout << "NO";
    std::cout << '\n';
  }
  return 0;
}
