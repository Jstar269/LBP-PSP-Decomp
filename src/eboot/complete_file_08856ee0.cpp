/* LBPMATCH module=EBOOT.BIN start=0x08856ee0 end=0x08856f9c symbol=FUN_08856ee0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile completion byte (store before branch); exact match verified; names and types await human review. */
#include "lbp/counted_owner_08859088.h"

/* The start of BufferTask in the header named below. */
struct Task_08856ee0 {
    virtual void v0();
    virtual void destroy();
};
/* LevelTransfer (units/level_transfer_08857684.h) as this callback sees it; its header and the one of the callback's result
   declare the locks differently, so they cannot be used together. */
struct Owner_08856ee0 {
    virtual void v0();
    virtual void destroy();
    int refs, pending;
    char pad_0c[188];
    int state;
    char pad_cc[432];
    Task_08856ee0 *job;
    char pad_280[59];
    volatile bool done;
};

extern "C" int FUN_08856ee0(FileCallbackResult **result, Owner_08856ee0 *owner)
{
    if (owner->job)
        owner->job->destroy();
    owner->job = 0;
    if (!(*result)->error)
        owner->done = true;
    else
        owner->state = 7;
    releaseOwner(owner);
    return FUN_0888256c();
}
