#ifndef LBP_PAIRED_INDICES_H
#define LBP_PAIRED_INDICES_H
/* Two adjacent red-black tree indices on an object. */
#include "lbp/rd1c_rbtree.h"
struct PairedIndices {
    void *vt;
    char pad[584];
    struct RbTree first, second;
};
#endif
