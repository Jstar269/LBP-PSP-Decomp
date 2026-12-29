/* LBPMATCH module=EBOOT.BIN start=0x089597a8 end=0x089598ac symbol=FUN_089597a8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_list_nodes.h"
#include "lbp/text_concat.h"

struct Entry_089597a8 {
    Text path;
    bool unk_18, unk_19, unk_1a, unk_1b, unk_1c;
};
struct EntryNode_089597a8 : ListLink {
    Entry_089597a8 *entry;
};
extern "C" {
    int FUN_08959738(ListLink *list, const Text &path);
    void FUN_08a9c5b0(Text *, const Text &);
}

extern "C" void FUN_089597a8(ListLink *list, const Text &path, bool a, bool b, bool c, bool d, bool e)
{
    if (!FUN_08959738(list, path)) {
        Entry_089597a8 *entry = new Entry_089597a8;
        FUN_08a9c5b0(&entry->path, path);
        entry->unk_18 = a;
        entry->unk_19 = b;
        entry->unk_1a = c;
        entry->unk_1b = d;
        entry->unk_1c = e;
        EntryNode_089597a8 *node = static_cast<EntryNode_089597a8 *>(FUN_08adbb84(game_heap(), sizeof(EntryNode_089597a8)));
        new (&node->entry) Entry_089597a8 *(entry);
        FUN_08b88fac(node, list);
    }
}
