/* LBPMATCH module=EBOOT.BIN start=0x088e86a8 end=0x088e8768 symbol=FUN_088e86a8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/tagged_rec.h"
extern "C" bool FUN_088e86a8(SelectionEditor *self, SelectionCallback callback)
{
    bool busy = self->unk_48 || self->state == 25;
    if (busy) {
        if (callback != self->unk_a0)
            self->unk_a0 = callback;
        return true;
    }
    TaggedRec *item = DAT_08beed14->currentRecord();
    if (item && (item->unk_00 & 0x10000)) {
        if (callback != self->unk_ac)
            self->unk_ac = callback;
        return true;
    }
    if (self->unk_a4)
        self->unk_a4 = 0;
    if (self->unk_a0)
        self->unk_a0 = 0;
    return false;
}
// Same shape as FUN_088e707c: retail has the test `state == 25` and the record lookup behind the end.
// Ruled out: about 40 forms (see FUN_088e707c).
// near miss from lane ad1227-s04 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 39 words differed in the lane
