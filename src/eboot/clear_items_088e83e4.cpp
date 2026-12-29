/* LBPMATCH module=EBOOT.BIN start=0x088e83e4 end=0x088e8494 symbol=FUN_088e83e4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
extern "C" {
    extern void *DAT_08be84a0;
    void FUN_088cd038(Profile_088e1b10 *profile, unsigned flag, bool on);
    void FUN_088cd31c(Profile_088e1b10 *profile);
    void FUN_08adbc24(void *heap, void *block, unsigned size);
}

/* Sets the profile's flag 2 when one of the flags 12 was on, clears those, and empties the item list. */
extern "C" void FUN_088e83e4(Screen_088ebf44 *self)
{
    Profile_088e1b10 *profile = DAT_08beed14->unk_1c4;
    if (profile->flags & 12)
        FUN_088cd038(profile, 2, true);
    FUN_088cd038(profile, 12, false);
    FUN_088cd31c(DAT_08beed14->unk_1c4);
    ListLink *end = &self->items;
    ListLink *node = self->items.next;
    while (node != end) {
        ListLink *next = node->next;
        FUN_08adbc24(DAT_08be84a0, node, sizeof(KeyNode));
        node = next;
    }
    end->next = end;
    end->prev = end;
    self->unk_d0_8 = false;
}
