/* LBPMATCH module=EBOOT.BIN start=0x08a9fac4 end=0x08a9fc14 symbol=FUN_08a9fac4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3c_rbtree.h"
extern "C" void FUN_08a9e0cc(void *);

extern "C" void FUN_08a9fac4(RbTree *tree, RbLinks *node)
{
    while (node) {
        FUN_08a9fac4(tree, node->right);
        RbLinks *left = node->left;
        FUN_08a9e0cc(node);
        node = left;
    }
}
