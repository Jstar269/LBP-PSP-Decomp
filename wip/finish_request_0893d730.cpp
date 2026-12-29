/* LBPMATCH module=EBOOT.BIN start=0x0893d730 end=0x0893d8a8 symbol=FUN_0893d730 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/pending_completion.h"

extern "C" {
    int FUN_08931db0(PendingRequest *, int slot);
    int FUN_08adbe84(unsigned data, unsigned size, unsigned capacity);
}
extern "C" void FUN_0893d730(CompletionRegistry *registry, PendingRequest **ref)
{
    PendingRequest *request = *ref;
    unsigned held = request->flags & 0x10;
    unsigned smallest = held ? 25 : 0;
    if (request->value <= smallest || request->value > 0xfffff || request->extra == 0)
        return;
    switch (request->flags & 0x10) {
    case 0x10:
        FUN_089374b4(&registry->ready[3], ref);
        break;
    default:
        if (FUN_08931db0(request, 2)) {
            FUN_08adbe84((*ref)->slots[2], (*ref)->extra, (*ref)->pending);
            PendingRequest *done = *ref;
            unsigned value = done->pending;
            unsigned extra = done->slots[2];
            done->pending = 0;
            done->value = value;
            done->extra = extra;
            done->slots[2] = 0;
            done->notify();
            FUN_089374b4(&registry->success, ref);
        } else {
            (*ref)->error = 2;
            (*ref)->notify();
            FUN_089374b4(&registry->failure, ref);
        }
        break;
    }
}
// Retail compares the masked flag with the constant 16 again behind the second return and puts that test after the body;
// GCC here turns it into a test against 0 and leaves it in place. Ruled out: narrower types, a two-step mask, if instead of
// switch, while (held != 0x10) (right place of the test and 94 words, still a test against 0).
// near miss from lane ad1227-m16 (unreviewed)
