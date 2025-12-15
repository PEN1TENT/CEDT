#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <queue>
using namespace std;

template <typename T,typename Comp>
size_t CP::priority_queue<T,Comp>::get_rank(size_t pos) const {
    const T& x = mData[pos];
        if (mSize == 0 || pos == 0 || x == mData[0]) return 0;
        priority_queue<T, Comp> temp(mLess);
    for (size_t i = 0; i < mSize; i++) {
        temp.push(mData[i]);
    }
    int t = 0;
    for (size_t i = 0; i < mSize; i++) {
        if (temp.top() == x) {
            return t;
        }
        temp.pop();
        t++;
    }
}

#endif
