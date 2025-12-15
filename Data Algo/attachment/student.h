#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"

template <typename T>
void CP::queue<T>::insert_shuffle(std::vector<T> items, size_t pos)
{
    T *newData = new T[mSize + items.size()];
    auto s = mSize + items.size();
    auto ms = mSize;
    size_t w = 0;
    for (size_t i = 0; i < pos; ++i) {
        newData[w++] = front();
        pop();
    }
    for (auto i : items) {
        newData[w++] = i;
        if (mSize > 0) {
            newData[w++] = front();
            pop();
        }
    }
    for (size_t i = pos + items.size(); i < ms; ++i) {
        newData[w++] = front();
        pop();
    }
    delete [] mData;
    mData = newData;
    mSize = s;
    mCap = mSize;
    mFront = 0;
}

#endif
