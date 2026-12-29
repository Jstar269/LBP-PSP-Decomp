/* LBPMATCH module=EBOOT.BIN start=0x08a5334c end=0x08a53454 symbol=FUN_08a5334c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"
#include "lbp/two_vptr_bases.h"
extern "C" void FUN_088118a4(RbTree *, RbNode *);

struct IdPair_08a5334c { int key, value; };
struct IndexMembers_08a5334c {
    static void erase_subtree(RbTree *tree, RbNode *node) { FUN_088118a4(tree, node); }
    static void free_node(RbNode *node, unsigned size) { FUN_08adbc24(game_heap(), node, size); }
};
typedef ErasableTree<IdPair_08a5334c, IndexMembers_08a5334c> Index_08a5334c;

static inline void clear(RbTree &index) { static_cast<Index_08a5334c &>(index).clear(); }

extern "C" void FUN_08a5334c(Global_08a50fbc *self)
{
    clear(self->pending.by_id);
    for (int i = 0; i < 59; ++i)
        clear(self->pending.by_type[i]);
}
