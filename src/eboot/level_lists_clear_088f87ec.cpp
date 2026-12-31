/* LBPMATCH module=EBOOT.BIN start=0x088f87ec end=0x088f8960 symbol=FUN_088f87ec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/node_list_088f87ec.h"

extern "C" void FUN_088050b8(void *);

inline void releaseResource(SlotResource *&held)
{
    SlotResource *old = held;
    held = 0;
    if (old)
        FUN_088050b8(old);
}

struct LevelNode : ListLink {
    SelectionItem *level;
};

typedef NodeList<LevelNode> LevelList;

struct LevelLists {
    LevelList unk_00;
    LevelList unk_08;
    LevelList unk_10;
    LevelList unk_18;
    char *unk_20;
    char *unk_24;
    char *unk_28;
    int unk_2c;
    int unk_30;
    bool unk_34;
};

inline void freeText(char *&text)
{
    if (text) {
        delete[] text;
        text = 0;
    }
}

/* Empties the lists of levels; the levels of the second one give up a resource. */
extern "C" void FUN_088f87ec(LevelLists *self)
{
    freeText(self->unk_28);
    freeText(self->unk_20);
    freeText(self->unk_24);
    for (LevelNode *node = self->unk_08.begin(); node != self->unk_08.end(); node = LevelList::after(node))
        releaseResource(node->level->other.ptr);
    self->unk_00.clear();
    self->unk_08.clear();
    self->unk_10.clear();
    self->unk_18.clear();
    self->unk_34 = false;
    self->unk_30 = 0;
    self->unk_2c = 0;
}
