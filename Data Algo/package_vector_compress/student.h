#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
void CP::vector<T>::compress() {
    if(mCap == mSize) return;

    size_t newCap = (mSize == 0 ? 1 : mSize);
    T *newData = new T[newCap];

    for (size_t i = 0; i < mSize; i++) {
        newData[i] = mData[i];
    }

    delete[] mData;
    mData = newData;
    mCap = newCap;
}

#endif
