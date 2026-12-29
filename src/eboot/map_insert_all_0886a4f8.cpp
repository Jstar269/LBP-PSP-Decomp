/* LBPMATCH module=EBOOT.BIN start=0x0886a4f8 end=0x0886a604 symbol=FUN_0886a4f8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6), after src/eboot/FUN_0886a424.cpp; exact match verified; names and types await human review. */
#include "lbp/indexed_map_0886a424.h"

extern "C" const RbNode *FUN_08b898a0(const RbNode *);     /* std::_Rb_tree_increment for a constant tree */

/* Every key of a set goes into the map with the value 3. */
extern "C" int FUN_0886a4f8(IndexedMapOwner *self, const RbTree *keys)
{
    for (const RbNode *node = keys->header.left; node != &keys->header; node = FUN_08b898a0(node)) {
        const IndexedMessage &key = static_cast<const TreeNode<IndexedMessage> *>(node)->key;
        if (self->map.insert(IndexedMapEntry(key, 3)).second)
            self->added++;
    }
    return 1;
}
