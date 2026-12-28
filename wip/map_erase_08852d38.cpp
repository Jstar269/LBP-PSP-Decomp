/* LBPMATCH module=EBOOT.BIN start=0x08852d38 end=0x08853018 symbol=_ZN8TableMapI12MessageEntryE13erase_subtreeEPNS1_4NodeE lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b01, Claude Code, Claude Opus 5.6); near miss, NOT exact: 184 of 184 words; names and types await human review. */
#include "lbp/request_tree_owners.h"

extern "C" RbNode *FUN_08b89838(RbNode *);           /* std::_Rb_tree_increment */
extern "C" RbNode *FUN_08b89b70(RbNode *, RbNode *);  /* std::_Rb_tree_rebalance_for_erase */

/* std::_Rb_tree of GCC 4.0's library over the system heap: the members that remove nodes. */
template <class Value>
struct TableMap : RequestIndex {
    struct Node : RbNode {
        Value value;
    };

    ~TableMap() { erase_subtree(static_cast<Node *>(header.parent)); }

    void destroy_node(RbNode *node)
    {
        static_cast<Node *>(node)->value.~Value();
        freeTreeNode(node, sizeof(Node));
    }

    void erase_subtree(Node *node)
    {
        while (node) {
            erase_subtree(static_cast<Node *>(node->right));
            Node *left = static_cast<Node *>(node->left);
            destroy_node(node);
            node = left;
        }
    }

    void clear()
    {
        erase_subtree(static_cast<Node *>(header.parent));
        header.left = &header;
        header.parent = 0;
        header.right = &header;
        count = 0;
    }

    void erase(RbNode *position)
    {
        destroy_node(FUN_08b89b70(position, &header));
        --count;
    }

    void erase(RbNode *first, RbNode *last)
    {
        if (first == header.left && last == &header)
            clear();
        else
            while (first != last) {
                RbNode *position = first;
                first = FUN_08b89838(first);
                erase(position);
            }
    }
};

struct MessageEntry {
    unsigned key;
    OwnedMessage message;
    unsigned unk_08;
};
struct WideMessageEntry {
    unsigned key;
    OwnedMessage message;
    unsigned unk_08[2];
};
struct PairEntry {
    unsigned key;
    OwnedMessage message;
    unsigned unk_08[4];
    RequestHandle request;
};
typedef TableMap<unsigned> KeySet;
struct NestedEntry {
    unsigned key;
    OwnedMessage message;
    unsigned unk_08;
    KeySet keys;
};

/* 0x0884fb94 */
template void TableMap<unsigned>::erase_subtree(TableMap<unsigned>::Node *);
/* 0x08850008 */
template void TableMap<NestedEntry>::erase(RbNode *);
/* 0x08852d38 */
template void TableMap<MessageEntry>::erase_subtree(TableMap<MessageEntry>::Node *);
/* 0x08853018 */
template void TableMap<MessageEntry>::clear();
/* 0x08853104 */
template void TableMap<MessageEntry>::erase(RbNode *, RbNode *);
/* 0x088532c0 */
template void TableMap<PairEntry>::erase_subtree(TableMap<PairEntry>::Node *);
/* 0x088533f0 */
template void TableMap<PairEntry>::clear();
/* 0x0885342c */
template void TableMap<WideMessageEntry>::erase_subtree(TableMap<WideMessageEntry>::Node *);
/* 0x08853830 */
template void TableMap<WideMessageEntry>::clear();
/* 0x0885391c */
template void TableMap<WideMessageEntry>::erase(RbNode *, RbNode *);
/* 0x088547f4 */
template void TableMap<NestedEntry>::erase_subtree(TableMap<NestedEntry>::Node *);
/* 0x08854934 */
template void TableMap<NestedEntry>::clear();
/* 0x08854970 */
template void TableMap<NestedEntry>::erase(RbNode *, RbNode *);

// Draft of the unit file for the original file at 0x0884ccc8 (tu-022); it also holds 0x0884fb94 and 0x0885342c.
// Alone it is far too small a file: the compiler reaches its limit for the growth of the whole file at once, copies no helper
// and no level of the recursion, and this function comes out with 184 bytes instead of 736.
// With six neutral filler functions of 40 calls each appended (a test, never a source), 0x08852d38,
// 0x0885342c, 0x08853018, 0x08853830 and 0x08850008 do not differ in any instruction (compared from the object,
// not by the matcher); 0x0884fb94 differs in 10 words by the matcher: two stack slots are exchanged.
// So the template is right and only real neighbours of the same file are missing.
// near miss from lane ad1227-b01 (unreviewed)
