/* LBPMATCH module=EBOOT.BIN start=0x08950504 end=0x0895082c symbol=FUN_08950504 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/map_erase_08805b6c.cpp; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"
#include "lbp/item_group_layout.h"
struct Node_08950504 : RbNode {
    unsigned key;
    GroupRef *value;
};
extern void *DAT_08be84a0;
extern "C" void FUN_08adbc24(void *, void *, unsigned);

extern "C" void FUN_08950504(RbTree *tree, Node_08950504 *node)
{
    while (node) {
        FUN_08950504(tree, static_cast<Node_08950504 *>(node->right));
        Node_08950504 *left = static_cast<Node_08950504 *>(node->left);
        GroupRef *value = node->value;
        if (value && !--value->references)
            value->vtable->destroy(value);
        FUN_08adbc24(DAT_08be84a0, node, sizeof(*node));
        node = left;
    }
}
