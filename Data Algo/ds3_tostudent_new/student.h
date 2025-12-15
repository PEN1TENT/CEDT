#ifndef __STUDENT_H_
#define __STUDENT_H_
#include "map_bst.h"

//this is the modify() function to be submitted
template <typename KeyT,
          typename MappedT,
          typename CompareT >
void CP::map_bst<KeyT,MappedT,CompareT>::modify(
	CP::map_bst<KeyT,MappedT,CompareT> &other
) {
	
	//your code here
	
	return;
}

//you may use this function to traverse and graft
template <typename KeyT,
          typename MappedT,
          typename CompareT >
void CP::map_bst<KeyT,MappedT,CompareT>::graft(
	CP::map_bst<KeyT,MappedT,CompareT>::node* n, CP::map_bst<KeyT,MappedT,CompareT>::node* m, size_t otherSize
) {
	if (n == NULL) return;
	if (n->data == m->data) {
	    if (n->left != NULL || n->right != NULL) {
					return;
		}
		n->left = m->left;
		n->right = m->right;
		mSize += otherSize-1;
	}
	if (mLess(m->data.first, n->data.first)) {
	    if (n->left == NULL) {
			n->left = m;
			mSize
		}
	}
	
	return;
}

#endif
