#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
template <typename KeyT,
          typename MappedT,
          typename CompareT >
CP::map_bst<KeyT,MappedT,CompareT> CP::map_bst<KeyT,MappedT,CompareT>::split(KeyT val) {
  CP::map_bst<KeyT,MappedT,CompareT> result;

  node *cur = mRoot;
  node *lRoot = NULL;
  node *lConn = NULL;
  node *grtRoot = NULL;
  node *grtConn = NULL;

  while (cur != NULL) {
      if (cur->data.first >= val) {
          if (grtRoot == NULL) {
              grtRoot = cur;
          }
          if (cur->parent) {
              cur->parent->right = NULL;
          }
          cur->parent = NULL;
          if (grtConn) {
              grtConn->left = cur;
              cur->parent = grtConn;
          }
          node *go = cur;
          while (go != NULL && go->data.first >= val) {
              go = go->left;
          }
          grtConn = go ? go->parent : NULL;
          if (go) {
              go->parent->left = NULL;
              go->parent = NULL;
          }
          cur = go;
      } else {
          if (lRoot == NULL) {
              lRoot = cur;
          }
          if (lConn) {
              lConn->right = cur;
              cur->parent = lConn;
          }
          lConn = cur;
          cur = cur->right;
      }
  }
  mRoot = lRoot;
  result.mRoot = grtRoot;
  return result;
}

#endif
