#ifndef LBP_GAME_LIST_NODES_H
#define LBP_GAME_LIST_NODES_H
/* What a std::list on the game heap (0x08be84a0) needs to make, hook in and free its nodes. */
#include "lbp/game_heap.h"
#include "lbp/rd3b_list.h"

#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(__SIZE_TYPE__, void *at) throw() { return at; }
#endif

extern "C" {
    void *FUN_08adbb84(void *heap, unsigned size);
    void FUN_08adbc24(void *heap, void *block, unsigned size);
    void FUN_08b88fac(ListLink *node, ListLink *at);   /* std::_List_node_base::hook */
}
#endif
