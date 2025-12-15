#include <iostream>
#include <vector>
#include <cmath>

void recur(std::vector <std::vector<int>> &v, int a, int b, int top, int bottom, int left, int right) {
    if (a == 0) {
        v[top][left] = b;
        return;
    }
    int midRow = (top + bottom)/2;
    int midCol = (left + right)/2;
    recur(v, a-1, b, top, midRow, left, midCol);
    recur(v, a-1, b-1, top, midRow, midCol, right);
    recur(v, a-1, b+1, midRow, bottom, left, midCol);
    recur(v, a-1, b, midRow, bottom, midCol, right);
}

int main() {
    int a, b;
    std::cin >> a >> b;
    std::vector <std::vector<int>> v(std::pow(2, a), std::vector<int>(std::pow(2, a), 0));
    recur(v, a, b, 0, std::pow(2, a), 0, std::pow(2, a));
    for (auto V : v) {
        for (auto VV : V) {
            std::cout << VV << ' ';
        }
        std::cout << std::endl;
    }
}
