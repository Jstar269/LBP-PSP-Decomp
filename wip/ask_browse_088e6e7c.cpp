/* LBPMATCH module=EBOOT.BIN start=0x088e6e7c end=0x088e6f24 symbol=FUN_088e6e7c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/browse_state_088e5af0.h"
extern "C" void FUN_088e5f80(BrowseState *, void *, int);
extern "C" void FUN_088e5170(BrowseState *);
/* 2 or 0 instead of a bool: matching idiom, keeps the `active` test behind the end. */
inline unsigned isOpen(const SelectionEditor *self)
{
    unsigned open = 0;
    if (self->state != 25)
        open = 2;
    return open;
}
extern "C" bool FUN_088e6e7c(SelectionEditor *self, SelectionCallback callback)
{
    if (isOpen(self)) {
        if (DAT_08beed8c->active)
            return false;
        if (!(self->state >= 18 && self->state <= 20)) {
            if (self->flag_22)
                FUN_088e5f80(DAT_08beed8c, DAT_08beed14->unk_1c4, 1);
            else
                FUN_088e5170(DAT_08beed8c);
        }
    }
    if (callback != self->unk_a0)
        self->unk_a0 = callback;
    return true;
}
// One instruction too many: the result is built in v1 and copied to v0 at the end; retail builds it in v0.
// Ruled out: int, bool and unsigned char results, a result variable, one or two returns, switch on the state.
// near miss from lane ad1227-s04 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 5 words differed in the lane
