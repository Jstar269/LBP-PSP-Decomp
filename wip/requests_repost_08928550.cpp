/* LBPMATCH module=EBOOT.BIN start=0x08928550 end=0x089286c4 symbol=FUN_08928550 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/request_center_089265c8.h"

extern "C" void FUN_089284a0(ListLink *before, LockedRef *const &message);
extern "C" void FUN_08ad2100(void *);

/* Moves the finished messages over to the worker's list and wakes the worker for each one. */
extern "C" void FUN_08928550(RequestCenter_089265c8 *self)
{
    MessageList_089265c8 &finished = static_cast<MessageList_089265c8 &>(self->finished);
    ListLink *end = &finished;
    if (finished.empty())
        return;
    ListLink *link = end->next;
    while (link != end) {
        FUN_089284a0(&self->posted, static_cast<MessageNode_089265c8 *>(link)->message);
        self->wakeup.post();
        link = finished.erase(link);
    }
}
// NEAR: Four words short: retail keeps the address of the message in a register across the loop and masks the active flag again.
// Not tried yet: an int or unsigned char result for the flag helper, the message passed by reference to push and release.
// near miss from lane ad1227-m10 (unreviewed)
