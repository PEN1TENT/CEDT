#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
void CP::queue<T>::move_to_back(size_t pos) {
    if (pos >= mSize || mSize <= 1 || pos == mSize - 1) return;

    size_t idx = (mFront + pos) % mCap;

    T tmp = mData[idx];

    for (size_t j = pos; j < mSize - 1; ++j) {
        size_t from = (mFront + j + 1) % mCap;
        size_t to   = (mFront + j) % mCap;
        mData[to] = (mData[from]);
    }

    size_t back = (mFront + mSize - 1) % mCap;
    mData[back] = (tmp);
}

#endif
