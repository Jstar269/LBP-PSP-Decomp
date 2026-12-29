/* LBPMATCH module=EBOOT.BIN start=0x08880b0c end=0x08880d34 symbol=FUN_08880b0c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/request_handle.h"

/* The part of a request that carries its progress. */
struct Stage_08880b0c {
    virtual void v0();
    virtual void v1();
    virtual bool advance();
    Stage_08880b0c &stage() { return *this; }
    volatile int state;   /* another thread moves it on */
    bool failed;
};
struct Message_08880b0c : PostedRef {
    virtual void v2();
    virtual void v3();
    virtual bool canRetry();
    int unk_08;
};
struct Request_08880b0c : Message_08880b0c, Stage_08880b0c {};
struct RequestSlot_08880b0c {
    Request_08880b0c *p;
    void reset()
    {
        Request_08880b0c *old = p;
        p = 0;
        releaseMessage(old);
    }
};
struct Call_08880b0c {
    char unk_00[32];
    RequestSlot_08880b0c request;
    int retries;
    int unk_28;
    bool seen;
    bool succeeded;
};
struct Dispatcher_08880b0c {
    char unk_00[1308];
    bool (*handlers[23])(Call_08880b0c *, bool first);
};
extern "C" {
extern void *DAT_08bedba4;
bool FUN_0887cb4c(void *, RequestSlot_08880b0c *, int priority);
void FUN_08882bb4();
}

/* Moves a call to the service on by one step; true when nothing is left to do now. */
extern "C" bool FUN_08880b0c(Dispatcher_08880b0c *self, Call_08880b0c *call, bool passive, int kind)
{
    RequestSlot_08880b0c &slot = call->request;
    Request_08880b0c *request = slot.p;
    Stage_08880b0c &stage = request->stage();
    if (stage.state >= 4 || stage.state == 0) {
        int priority = !kind ? 40 : 42;
        Message_08880b0c *message = request;
        switch (stage.state) {
        case 0:
            if (!passive)
                FUN_0887cb4c(DAT_08bedba4, &slot, priority);
            break;
        case 4:
            if (passive)
                break;
            if (!stage.failed && call->retries > 0 && message->canRetry()) {
                --call->retries;
                FUN_0887cb4c(DAT_08bedba4, &slot, priority);
                break;
            }
            slot.reset();
            call->succeeded = false;
            return true;
        case 6:
            if (kind < 23 && self->handlers[kind]) {
                bool ready = self->handlers[kind](call, !call->seen);
                call->seen = true;
                if (!ready)
                    return false;
            }
            FUN_08882bb4();
            slot.reset();
            call->succeeded = true;
            return true;
        case 5:
            slot.reset();
            call->succeeded = false;
            return true;
        }
    }
    return slot.p->advance();
}
// near miss, NOT exact: 136 of 138 words, 18 lines differ after alignment.
// Retail copies the request into a0 before the switch (so self moves to t0) and keeps the copy up to the canRetry() call; ours calls through s2.
// Retail lays out the retry before the giving-up path (beqzl over it); ours turns the test round.
// Tried: a base-class local, slot.p read again, inline accessors, case 4 falling into case 0, if/else and early-return forms, four ways to pick 40 or 42.
// near miss from lane ad1227-b13 (unreviewed)
