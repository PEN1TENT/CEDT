#ifndef __STUDENT_H_
#define __STUDENT_H_


#include <algorithm>
#include <iterator>
template <typename T>
void CP::vector<T>::erase_many(const std::vector<int> &pos) {
    for (int i = 0; i < pos.size(); i++) {
        erase(begin() + pos[i] - i);
    }
}

#endif
// #ifndef __STUDENT_H_
// #define __STUDENT_H_


// #include <algorithm>
// #include <iterator>
// template <typename T>
// void CP::vector<T>::erase_many(const std::vector<int> &pos) {
//     for (int i = 0; i < pos.size(); i++) {
//         auto itr = (std::lower_bound(pos.begin(), pos.end(), pos[i]));
//         erase(begin() + pos[i] - (itr - pos.begin()));
//     }
// }

// #endif
