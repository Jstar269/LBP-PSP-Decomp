#ifndef LBP_REQUEST_NODES_H
#define LBP_REQUEST_NODES_H
/* Heap-backed list node allocation and placement construction. */
#include "lbp/request_handle.h"
#include "lbp/locked_tree_heap.h"
#include "lbp/rd3b_list.h"
#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(unsigned, void *p) throw() { return p; }
#endif
extern "C" void *FUN_08adbb84(SysHeap *, unsigned);
extern "C" void FUN_08b88fac(void *, void *);
template<class Node> inline Node *allocateRequestNode() {
    SysHeap *heap = DAT_08be84ac;
    FUN_08ad3088(heap->lock);
    Node *node = static_cast<Node *>(FUN_08adbb84(heap, sizeof(Node)));
    FUN_08ad2810(heap->lock);
    return node;
}
struct RequestNode : ListLink { RequestHandle item; };
#endif
