#ifndef LBP_REQUEST_MAP_ERASE_088EF704_H
#define LBP_REQUEST_MAP_ERASE_088EF704_H
/* A finished request leaves the map of running requests (0x08beedc4) by its address. */
#include "lbp/std_tree.h"

struct FinishedRequest {
    char unk_00[44];
    void *result;
    int unk_30;
    int error;
};

struct RequestRange {
    TreeIterator first;
    TreeIterator second;

    RequestRange(const TreeIterator &a, const TreeIterator &b) : first(a), second(b) {}
};

extern RbTree DAT_08beedc4;
extern "C" {
    TreeIterator FUN_088e6e1c(RbTree *, FinishedRequest *const &);
    TreeIterator FUN_088e7d14(RbTree *, FinishedRequest *const &);
    void FUN_088ef50c(RbTree *, TreeIterator, TreeIterator);
}

inline RequestRange requestRange(RbTree *map, FinishedRequest *const &key)
{
    return RequestRange(FUN_088e6e1c(map, key), FUN_088e7d14(map, key));
}

inline unsigned rangeLength(TreeIterator first, TreeIterator last)
{
    unsigned n = 0;
    while (first != last) {
        ++first;
        ++n;
    }
    return n;
}

inline unsigned eraseRequest(RbTree *map, FinishedRequest *const &key)
{
    RequestRange range = requestRange(map, key);
    unsigned n = rangeLength(range.first, range.second);
    FUN_088ef50c(map, range.first, range.second);
    return n;
}
#endif
