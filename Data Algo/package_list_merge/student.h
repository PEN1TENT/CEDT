#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>

template <typename T>
void CP::list<T>::merge(CP::list<CP::list<T>> &ls) {
    for (auto it = ls.begin(); it != ls.end(); ++it) {
        CP::list<T> &sub = *it;
        if (sub.size() == 0) {
            continue;
        }
        auto *sfirst = sub.mHeader->next;
        auto *slast = sub.mHeader->prev;
        auto *tail = this->mHeader->prev;

        tail->next = sfirst;
        sfirst->prev = tail;
        slast->next = this->mHeader;
        this->mHeader->prev = slast;
        this->mSize += sub.mSize;
        sub.mHeader->next = sub.mHeader;
        sub.mHeader->prev = sub.mHeader;
        sub.mSize = 0;
    }

}

#endif
