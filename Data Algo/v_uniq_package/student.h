#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <vector>
#include <set>

//you can include any other file here
//you are allow to use any data structure


template <typename T>
void CP::vector<T>::uniq() {
    std::set<T> visited;
    size_t newSize = 0;

    for (size_t i = 0; i < mSize; i++) {
        if (visited.find(mData[i]) == visited.end()) {
            visited.insert(mData[i]);
            mData[newSize++] = mData[i];
        }
    }

    resize(newSize);
}

#endif
