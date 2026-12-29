/* LBPMATCH module=EBOOT.BIN start=0x0894b050 end=0x0894b110 symbol=_Z41__static_initialization_and_destruction_0ii bss=0x08bef988 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the map is built in raw storage (its address stays in a register); names and types await human review. */
#include "lbp/std_tree.h"

struct IdValue_0894b050 {
    unsigned id;
    unsigned value;
};
typedef TreeNode<IdValue_0894b050> IdNode_0894b050;
struct IdMap_0894b050;
extern "C" {
    void *memset(void *, int, unsigned);
    void FUN_0883be04(IdMap_0894b050 *map, RbNode *node);
}
struct IdMap_0894b050 : RbTree {
    IdMap_0894b050()
    {
        memset(&header, 0, sizeof(header));
        count = 0;
        header.color = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
    ~IdMap_0894b050()
    {
        RbNode *node = header.parent;
        while (node != 0) {
            FUN_0883be04(this, node->right);
            RbNode *left = node->left;
            FUN_08adbc24(game_heap(), node, sizeof(IdNode_0894b050));
            node = left;
        }
    }
};
struct MapStorage_0894b050 {
    int storage[6];
    MapStorage_0894b050() { new (storage) IdMap_0894b050; }
    ~MapStorage_0894b050() { reinterpret_cast<IdMap_0894b050 *>(storage)->~IdMap_0894b050(); }
};
MapStorage_0894b050 DAT_08bef988;
