#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <cmath>
#include <vector>
#include "priority_queue.h"

template <typename T,typename Comp >
T CP::priority_queue<T,Comp>::get_kth(size_t k) const {
    if (k == 1){
        return mData[0];
    }
    size_t j = 7;
    if (mSize < 7) {
        j = mSize;
    }
    priority_queue<T, Comp> store(mLess);
    for (size_t i = 1; i < j; i++) {
        store.push(mData[i]);
    }
    if (k == 2) {
        return store.top();
    }
        store.pop();
        return store.top();

}

#endif
