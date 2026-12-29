/* LBPMATCH module=EBOOT.BIN start=0x08a8dc80 end=0x08a8dd1c symbol=FUN_08a8dc80 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/indexed_list_dtor.h"

struct Entry_08a8dc80 : RbNode {
    unsigned key;
    void *value;
};
extern "C" RbNode *FUN_08b89838(RbNode *);
extern "C" RbNode *FUN_08b89b70(RbNode *, RbNode *);

extern "C" void FUN_08a8dc80(IndexedListTable *table, void *value)
{
    RbTree &tree = table->tree.tree;
    RbNode *it = tree.header.left;
    RbNode *end = &tree.header;
    if (tree.header.left == end)
        return;
    do {
        if (value == static_cast<Entry_08a8dc80 *>(it)->value) {
            RbNode *removed = FUN_08b89b70(it, end);
            FUN_08adbc24(DAT_08be84a0, removed, sizeof(Entry_08a8dc80));
            --tree.count;
            return;
        }
        it = FUN_08b89838(it);
    } while (it != end);
}

// Remaining difference (1 word).
// The increment call has a nop delay slot where retail repeats the move of the node argument.
// Tested raw and derived nodes, TreeIterator, saved end, guarded loops and GCC profiles.
// near miss from lane ad1229-p02 (unreviewed)
