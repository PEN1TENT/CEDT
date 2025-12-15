#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::my_recur(node* n, int &aux){
	if (n == NULL) return 0;
	if (n->left == NULL && n->right == NULL) return 1;
	int hl = my_recur(n->left, aux);
	int hr = my_recur(n->right, aux);
	aux = std::max(aux, hl+hr);

	return std::max(hl, hr) + 1;
}

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::furthest_distance() {
    int res = mSize == 1 ? 0 : -1;
    my_recur(mRoot, res);
    return res;
}

#endif
