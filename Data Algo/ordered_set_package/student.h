#include <vector>
#include <set>
#include <algorithm>
using namespace std;

template <typename T>
vector<T> Union(const vector<T>& A, const vector<T>& B) {
    vector<T> v;
    set<T> s;
    for (const auto &a : A) {
        if (s.find(a) == s.end()) {
            v.push_back(a);
            s.insert(a);
        }
    }
    for (const auto &b : B) {
        if (s.find(b) == s.end()) {
            v.push_back(b);
            s.insert(b);
        }
    }
    return v;
}

template <typename T>
vector<T> Intersect(const vector<T>& A, const vector<T>& B) {
    vector<T> v;
    set<T> s;
    for (const auto &b : B) {
        s.insert(b);
    }
    for (const auto &a : A) {
        if (s.find(a) != s.end()) {
            v.push_back(a);
        }
    }

    return v;
}
