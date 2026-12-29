/* LBPMATCH module=EBOOT.BIN start=0x0883b5e8 end=0x0883b8fc symbol=FUN_0883b5e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/owning_list.h"

struct Node_0883b5e8 : RbNode {
    unsigned key;
    OwningList<int, GameHeapNodes> values;
};

extern "C" void FUN_0883b5e8(RbTree *tree, RbNode *node)
{
    while (node) {
        FUN_0883b5e8(tree, node->right);
        RbNode *left = node->left;
        static_cast<Node_0883b5e8 *>(node)->~Node_0883b5e8();
        FUN_08adbc24(game_heap(), node, sizeof(Node_0883b5e8));
        node = left;
    }
}
