/* LBPMATCH module=EBOOT.BIN start=0x088720b4 end=0x0887216c symbol=FUN_088720b4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: volatile completion byte (its store stays out of the delay slot); exact match verified; names and types await human review. */
#include "lbp/counted_owner_08859088.h"

struct Owner_088720b4 {
    virtual void v0();
    virtual void destroy();
    virtual void v2();
    virtual void v3();
    virtual void fail();
    int refs;
    int pending;
    char unk_0c[36];
    void *unk_30;
    char unk_34[92];
    volatile bool done;
    void *unk_94;
};

extern "C" int FUN_088720b4(FileCallbackResult **result, Owner_088720b4 *owner)
{
    if (!(*result)->error) {
        FUN_08873454(owner->unk_30);
        owner->done = true;
    } else
        owner->fail();
    FUN_08a9df6c(owner->unk_94);
    owner->unk_94 = 0;
    releaseOwner(owner);
    return FUN_0888256c();
}
