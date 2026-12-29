/* LBPMATCH module=EBOOT.BIN start=0x0891953c end=0x08919630 symbol=FUN_0891953c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the start call written in two arms (it decides the saved registers); names and types await human review. */
#include "lbp/node_list_088f87ec.h"

struct Source_0891953c {
    char unk_00[68];
    int kind;
};

struct Entry_0891953c {
    Source_0891953c *source;
    bool playing;
    bool wanted;
    int handle;
};

struct MixerNode : ListLink {
    Entry_0891953c *entry;
};

struct Mixer_0891953c {
    int unk_00[2];
    NodeList<MixerNode> entries;
};

extern "C" {
    void FUN_08916ffc(int);
    int FUN_08919500(Mixer_0891953c *, Entry_0891953c *);
    void FUN_089190cc(Mixer_0891953c *, Entry_0891953c *, int, int);
}

/* Starts the entries that are wanted, in the order of the list, and stops the rest. */
extern "C" void FUN_0891953c(Mixer_0891953c *self)
{
    int of_other_kinds = 0;
    int of_kind_32 = 0;
    for (MixerNode *node = self->entries.begin(); node != self->entries.end(); node = NodeList<MixerNode>::after(node)) {
        Entry_0891953c *entry = node->entry;
        if (!entry)
            continue;
        if (entry->wanted) {
            if (entry->handle < 1 || !entry->playing)
                FUN_089190cc(self, entry, of_other_kinds, of_kind_32);
            else if (FUN_08919500(self, entry))
                FUN_089190cc(self, entry, of_other_kinds, of_kind_32);
            if (entry->source->kind == 32)
                ++of_kind_32;
            else
                ++of_other_kinds;
        } else if (entry->playing) {
            FUN_08916ffc(entry->handle);
            entry->handle = -1;
            entry->playing = false;
        }
    }
}
