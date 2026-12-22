#ifndef LBP_INDEX_ERASE_H
#define LBP_INDEX_ERASE_H
/* Iterator range and count for indexed key removal. */
#include "lbp/std_tree.h"
struct IndexRange {
    TreeIterator first, last;
    IndexRange(TreeIterator begin, TreeIterator end) : first(begin), last(end) {}
    unsigned size() const {
        unsigned count = 0;
        for (TreeIterator it = first; it != last; ++it) ++count;
        return count;
    }
};
#endif
