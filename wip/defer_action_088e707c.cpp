/* LBPMATCH module=EBOOT.BIN start=0x088e707c end=0x088e70dc symbol=FUN_088e707c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/tagged_rec.h"
inline void deferTo(SelectionCallback &slot, SelectionCallback callback)
{
    if (callback != slot)
        slot = callback;
}
inline void drop(SelectionCallback &slot)
{
    if (slot)
        slot = 0;
}
/* bitIf() is a matching idiom here. */
extern "C" bool FUN_088e707c(SelectionEditor *self, SelectionCallback callback)
{
    if (!self->unk_48 && bitIf(self->state != 25, 2)) {
        drop(self->unk_a4);
        drop(self->unk_a0);
        return false;
    }
    deferTo(self->unk_a0, callback);
    return true;
}
// 12 of 24 words differ: retail has the test `state == 25` behind the end of the function, here it is in place.
// Ruled out: about 45 forms (one or two tests, result variables, switch, helpers returning bool, 1 or 2).
// near miss from lane ad1227-s04 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 12 words differed in the lane
