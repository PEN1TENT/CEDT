#include <iostream>
#include <list>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, K, V;
    cin >> N >> K >> V;

    list<int> beads;
    for (int i = 0; i < N; i++) {
        int x;
        cin >> x;
        beads.push_back(x);
    }

    auto insertPos = beads.begin();
    for (int i = 0; i < K; i++) {
        ++insertPos;
    }

    auto checkIt = beads.insert(insertPos, V);

    while (beads.size() >= 3) {
        if (checkIt == beads.end()) {
            checkIt = prev(beads.end());
        }

        int color = *checkIt;

        auto left = checkIt;
        while (left != beads.begin()) {
            auto prevIt = prev(left);
            if (*prevIt == color) {
                left = prevIt;
            } else {
                break;
            }
        }

        auto right = checkIt;
        while (right != beads.end()) {
            auto nextIt = next(right);
            if (nextIt != beads.end() && *nextIt == color) {
                right = nextIt;
            } else {
                break;
            }
        }

        int count = 0;
        for (auto it = left; it != next(right); ++it) {
            count++;
        }

        if (count >= 3) {
            bool wasAtBegin = (left == beads.begin());

            auto nextPos = beads.erase(left, next(right));

            if (beads.empty()) {
                break;
            } else if (wasAtBegin) {
                checkIt = beads.begin();
            } else if (nextPos != beads.begin()) {
                checkIt = prev(nextPos);
            } else {
                checkIt = beads.begin();
            }
        } else {
            break;
        }
    }

    if (beads.empty()) {
        return 0;
    } else {
        for (int bead : beads) {
            cout << bead << ' ';
        }
        cout << "\n";
    }
}
