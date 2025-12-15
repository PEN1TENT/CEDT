#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <utility>
#include <vector>
#include "queue.h"
#include <algorithm>

template <typename T>
void CP::queue<T>::remove_many(std::vector<size_t> pos)
{
    std::sort(pos.begin(), pos.end());
    T *arr = new T[mSize-pos.size()]();
    int count = 0;
    int j = 0;
    for (size_t i = mFront; i != (mFront + mSize) % mCap; i = (i + 1)%mCap) {
        if (count < pos.size() && i == (mFront + pos[count])%mCap) {
            ++count;
            continue;
        }
        arr[j++] = mData[i];
    }
    delete [] mData;
    mData = arr;
    mSize = mSize - pos.size();
    mCap = mSize;
    mFront = 0;
}

#endif
