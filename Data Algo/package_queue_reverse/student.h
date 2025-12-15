#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <cassert>

template <typename T>
void CP::queue<T>::reverse(int a,int b) {
     while (a < b) {
       size_t left  = (mFront + a) % mCap;
       size_t right = (mFront + b) % mCap;
       std::swap(mData[left], mData[right]);
       ++a;
       --b;
     }
}

#endif
