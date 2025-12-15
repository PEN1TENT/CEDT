#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"

template <typename T>
void CP::queue<T>::merge_greater(CP::queue<T> &other) {
    CP::queue<T> merged, rejected;
    while (!other.empty()) {
        if (empty()) {
            rejected.push(other.front());
            other.pop();
            continue;
        }
        T myVal = front();
        pop();
        T otherVal = other.front();
        other.pop();
        merged.push(myVal);
        if (myVal < otherVal) {
            merged.push(otherVal);
        } else {
            rejected.push(otherVal);
        }
    }
    other = rejected;
    size_t n = merged.size();
    ensureCapacity(mSize + n);
    for (size_t i = 0; i < n; ++i) {
        size_t index = (mFront - n + i + mCap) % mCap;
        mData[index] = merged.front();
        merged.pop();
    }
    mFront = (mFront - n + mCap) % mCap;
    mSize += n;
}

#endif
