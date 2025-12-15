#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::vector<T>::insert(iterator position,iterator first,iterator last) {
    auto p = position - begin();
    for (auto i = first; i != last; i++) {
        insert(begin() + p++, *i);
    }
}

#endif
