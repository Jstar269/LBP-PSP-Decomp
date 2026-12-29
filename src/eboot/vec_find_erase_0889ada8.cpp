/* LBPMATCH module=EBOOT.BIN start=0x0889ada8 end=0x0889addc symbol=FUN_0889ada8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_list_0889b014.h"

extern "C" unsigned *FUN_0889ad4c(WordList_0889b354 *list, unsigned *position);

/* Erases the first entry equal to `value` from the manager's second list. */
extern "C" void FUN_0889ada8(ItemManager_0889b014 *self, unsigned value)
{
    WordList_0889b354 *list = &self->unk_0c;
    unsigned *it = list->start;
    unsigned *end = list->finish;

    for (; it != end; ++it) {
        if (*it == value) {
            FUN_0889ad4c(list, it);
            return;
        }
    }
}
