/* LBPMATCH module=EBOOT.BIN start=0x08a8e51c end=0x08a8e71c symbol=_ZN6RbTreeI14Value_08a8e51cE5eraseEP6RbNode lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); exact match verified; names and types await human review. */
#include "lbp/rbnode.h"

inline void *&game_heap() { static void *heap; return heap; }
extern "C" void FUN_08adbc24(void *heap, void *p, unsigned size);

struct Value_08a8e51c {
    int key;
    int mapped;
};

template <class Value>
struct RbTree {
    struct Node : RbNode {
        Value value;
    };

    void put_node(RbNode *node) { FUN_08adbc24(game_heap(), node, sizeof(Node)); }

    /* std::_Rb_tree::_M_erase: frees a subtree without rebalancing. */
    void erase(RbNode *node)
    {
        while (node) {
            erase(node->right);
            RbNode *left = node->left;
            put_node(node);
            node = left;
        }
    }
};

template void RbTree<Value_08a8e51c>::erase(RbNode *);
