/* LBPMATCH module=EBOOT.BIN start=0x088b8160 end=0x088b83c8 symbol=_ZN6RbTreeI14Value_088b8160E5eraseEP6RbNode lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fa, GPT-6.3 Astra, and Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/rbnode.h"
#include "lbp/locked_message_ref.h"

extern void *DAT_08be84a0;
extern "C" void FUN_08adbc24(void *heap, void *p, unsigned size);

struct Value_088b8160 {
    unsigned key;
    LockedRef *ref;
    ~Value_088b8160() { releaseMessage(ref); }
};

template <class Value>
struct RbTree {
    struct Node : RbNode {
        Value value;
    };

    void destroy_node(Node *node)
    {
        node->value.~Value();
        FUN_08adbc24(DAT_08be84a0, node, sizeof(Node));
    }

    /* std::_Rb_tree::_M_erase: frees a subtree without rebalancing. */
    void erase(RbNode *node)
    {
        while (node) {
            erase(node->right);
            RbNode *left = node->left;
            destroy_node(static_cast<Node *>(node));
            node = left;
        }
    }
};

template void RbTree<Value_088b8160>::erase(RbNode *);
