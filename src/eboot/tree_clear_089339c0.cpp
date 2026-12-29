/* LBPMATCH module=EBOOT.BIN start=0x089339c0 end=0x08933aac symbol=FUN_089339c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/map_tree.h"

struct MessagePair_089339c0 {
    unsigned key;
    MessageRef message;
};
ERASE_INSTANCE(MessagePair_089339c0, SystemHeapNodes, FUN_089336e0);

extern "C" void FUN_089339c0(MapTree<MessagePair_089339c0, SystemHeapNodes> *tree)
{
    tree->erase_all(tree->root());
    tree->impl.header.left = &tree->impl.header;
    tree->impl.header.parent = 0;
    tree->impl.header.right = &tree->impl.header;
    tree->impl.count = 0;
}
