#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>
#include <utility>

template <typename T>
bool CP::vector<T>::block_swap(iterator a, iterator b, size_t m) {
    if (this->begin() <= a && a + m <= this->end() && this->begin() <= b && b + m <= this->end()) {
        if(a > b) {
            std::swap(a,b);
        }
        if(a+m-1 >= b || m < 1) {
            return false;
        }
        for (size_t i = 0; i < m; i++) {
        std::swap(*(a+i), *(b+i));
        }
        return true;
    }
    return false;
}

#endif
