#ifndef _STUDENT_H_INCLUDED
#define _STUDENT_H_INCLUDED
#include "queue.h"

template <typename T>
void CP::queue<T>::reverse() {
    // if (mSize <= 1) return;
    //   size_t i = 0;
    //   size_t j = mSize - 1;

    //   while (i < j) {
    //     size_t left  = (mFront + i) % mCap;
    //     size_t right = (mFront + j) % mCap;
    //     std::swap(mData[left], mData[right]);
    //     ++i;
    //     --j;
    //   }
    if (aux) {
        mFront = mFront - mSize + 1;
    } else {
        mFront = mFront + mSize - 1;
    }
    mFront += mCap, mFront %= mCap;
    aux = !aux;
}

template <typename T>
const T& CP::queue<T>::front() const {
  // You MAY need to edit this function
  return mData[mFront];
}

template <typename T>
const T& CP::queue<T>::back() const {
  if(aux) return mData[(mFront - mSize + 1 + mCap) % mCap];
  return mData[(mFront + mSize - 1) % mCap];
}

template <typename T>
void CP::queue<T>::push(const T& element) {
  ensureCapacity(mSize + 1);
  size_t idx;
  if (aux) {
      idx = (mFront + mCap - (size_t)mSize) % mCap;
  } else {
      idx = (mFront + (size_t)mSize) % mCap;
  }
  mData[idx] = element;
  mSize++;
}

template <typename T>
void CP::queue<T>::pop() {
  if (aux) {
      --mFront;
  } else {
      ++mFront;
  }
  mFront = (mFront + mCap) % mCap;
  mSize--;
}

#endif
