#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
T CP::queue<T>::operator[](int idx) {
    if (idx < 0) {
        idx = (int)mSize + idx;   
    }
    size_t physical = (mFront + idx) % mCap;
    return mData[physical];
}

#endif
