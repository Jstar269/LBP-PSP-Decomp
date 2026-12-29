#ifndef LBP_SERVICE_CACHE_08853CFC_H
#define LBP_SERVICE_CACHE_08853CFC_H
/* Community service cache with an eviction callback and an ordered key array. */
#include "lbp/request_handle.h"
#include "lbp/indexed_message.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/locked_tree_heap.h"

struct Key_08853cfc : IndexedMessage {
    ~Key_08853cfc() { releaseMessage(message); }
};
struct Value_08853cfc {
    unsigned stamp;
    bool marked;
    int state;
    RequestHandle handle;

    void set(const RequestHandle &source, unsigned time, unsigned flags) {
        handle = source;
        stamp = time;
        state = 1;
        if (flags & 1)
            state = 0;
        else if (flags & 2)
            state = 1;
        if (flags & 4)
            marked = true;
    }
};
struct Pair_08853cfc {
    Key_08853cfc key;
    Value_08853cfc value;
};
struct Node_08853cfc : RbNode {
    Pair_08853cfc entry;
};
struct Order_08853cfc {
    unsigned used, next, capacity;
    bool active;
    RbTree index;
    Key_08853cfc *keys;
};
struct Storage_08853cfc {
    int unk_00;
    void (*evict)(RequestHandle &, void *);
    void *context;
    Order_08853cfc *order;
    RbTree index;
    unsigned capacity;
};
extern "C" void FUN_0885370c(Storage_08853cfc *, unsigned);
#endif
