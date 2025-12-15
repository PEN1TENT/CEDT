#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"

template <typename KeyT, typename MappedT, typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::parity_score(int d) {
    int dif = 0;
    parity_score_helper(mRoot, d, dif);
    if (dif < 0) {
        dif *= -1;
    }
    return dif;
}

template <typename KeyT, typename MappedT, typename CompareT>
void CP::map_bst<KeyT, MappedT, CompareT>::parity_score_helper(node *current_node, int depth, int &parity_score){
    if (mSize == 1) {
        parity_score = 1;
        return;
    }
    if (current_node == NULL) {
        return;
    }
    if (((current_node->data).first) % 2 == 0) {
        --parity_score;
    } else {
        ++parity_score;
    }
    if ((current_node->left == NULL && current_node->right == NULL) || depth - 1 < 0) {
        return;
    }
    parity_score_helper(current_node->left, depth-1, parity_score);
    parity_score_helper(current_node->right, depth-1, parity_score);
}


#endif
