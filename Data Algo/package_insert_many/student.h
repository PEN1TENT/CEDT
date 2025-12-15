#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>
#include <chrono>
#include <type_traits>
#include <vector>

template <typename T>
void CP::vector<T>::insert_many(CP::vector<std::pair<int,T>> data) {
    // if (data.empty()) return;

    // for (auto &p : data) {
    //     if (p.first < 0) p.first = 0;
    //     if ((size_t)p.first > mSize) p.first = (int)mSize;
    // }

    // std::stable_sort(data.begin(), data.end(),
    //                  [](const auto& a, const auto& b){ return a.first < b.first; });

    // const size_t n = mSize, k = data.size(), newN = n + k;

    // T* newData = new T[newN];
    // size_t w = 0, j = 0;

    // for (size_t i = 0; i <= n; ++i) {
    //     while (j < k && (size_t)data[j].first == i) {
    //         newData[w++] = std::move(data[j].second);
    //         ++j;
    //     }
    //     if (i < n) newData[w++] = std::move(mData[i]);
    // }

    // delete[] mData;
    // mData = newData;
    // mSize = newN;
    // mCap  = newN;
    if (data.empty()) {
        return;
    }
    std::sort(data.begin(), data.end());
    T *newData = new T[mSize + data.size()];
    size_t j = 0, w = 0;
    for (size_t i = 0; i <= mSize; ++i) {
        if ((size_t)data[j].first == i) {
            newData[w++] = data[j++].second;
        }
        newData[w++] = mData[i];
    }
    delete [] mData;
    mData = newData;
    mSize = mSize + data.size();
    mCap = mSize;
}
#endif
