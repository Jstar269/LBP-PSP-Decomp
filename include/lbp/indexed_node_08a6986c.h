#ifndef LBP_INDEXED_NODE_08A6986C_H
#define LBP_INDEXED_NODE_08A6986C_H
/* Node registered with the list selected by the index in its source data. */
#include "lbp/node_08a603bc.h"
struct IndexData_08a6986c {
    char pad_00[116];
    unsigned index;
};
struct IndexedNode_08a6986c : NodeSettings_08a603bc {
    IndexedNode_08a6986c(void *, const IndexData_08a6986c *);
    virtual ~IndexedNode_08a6986c();
    unsigned index;
    int unk_250, unk_254;
};
#endif
