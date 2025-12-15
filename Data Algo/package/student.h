#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>

template <typename T>
void CP::queue<T>::move_to_front(size_t pos) {
    if (pos >= mSize || mSize <= 1 || pos == 0) return;

    size_t idx = (mFront + pos) % mCap;

    T tmp = mData[idx];

    size_t k = idx;
    while (k != mFront) {
        size_t prev = (k == 0) ? (mCap - 1) : (k - 1);
        mData[k] = std::move(mData[prev]);
        k = prev;
    }

    mData[mFront] = (tmp);
}

#endif
