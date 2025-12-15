#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "list.h"

template <typename T>
void CP::list<T>::zigzag(CP::list<T> &ls) {
    if (ls.size() == 0 || &ls == this) return;

    node *a = mHeader->next;
    node *b = ls.mHeader->next;

    while (a != mHeader && b != ls.mHeader) {
        node *na = a->next;
        node *nb = b->next;
        a->next = b;
        b->prev = a;
        b->next = na;
        na->prev = b;
        a = na;
        b = nb;
    }

    if (b != ls.mHeader) {
        node *tail_this = mHeader->prev;
        node *tail_ls = ls.mHeader->prev;
        tail_this->next = b;
        b->prev = tail_this;
        tail_ls->next = mHeader;
        mHeader->prev = tail_ls;
    }
    mSize += ls.mSize;
    ls.mHeader->next = ls.mHeader;
    ls.mHeader->prev = ls.mHeader;
    ls.mSize = 0;
}

#endif
