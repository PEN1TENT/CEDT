#include <climits>
#include <iostream>
#include <vector>

int main() {
    int N;
    std::cin >> N;
    std::vector <int> adjM(N*N, 0);
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; j ++) {
            std::cin >> adjM[i * N + j];
        }
    }

    const int INF = INT_MAX;
    std::vector <int> tempDist(N, INF);
    std::vector <int> visited(N, 0);
    std::vector <int> shortestDist(N, INF);
    tempDist[0] = 0;
    shortestDist[0] = 0;
    for (int i = 0; i < N; ++i) {
        int closestCity = 0;
        for (int j = 1; j < N; ++j) {
            if (tempDist[j] < tempDist[closestCity]) {
                closestCity = j;
            }
        }
        if (tempDist[closestCity] == INF) break;
        visited[closestCity] = 1;
        shortestDist[closestCity] = tempDist[closestCity];
        for (int j = 0; j < N; ++j) {
            if (!visited[j] &&
                adjM[closestCity * N + j] != -1 &&
                tempDist[closestCity] + adjM[closestCity * N + j] < tempDist[j]) {
                    tempDist[j] = tempDist[closestCity] + adjM[closestCity * N + j];
                }
        }
        tempDist[closestCity] = INF;
    }

    int farthestDist = -1;
    for (int i = 0; i < N; ++i) {
        if (shortestDist[i] == INF) {
            std::cout << -1;
            return 0;
        }
        if (shortestDist[i] > farthestDist) {
            farthestDist = shortestDist[i];
        }
    }
    std::cout << farthestDist;
}
