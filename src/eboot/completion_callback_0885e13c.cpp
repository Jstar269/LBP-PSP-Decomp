/* LBPMATCH module=EBOOT.BIN start=0x0885e13c end=0x0885e1d4 symbol=FUN_0885e13c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: volatile completion byte (its store stays out of the delay slot); exact match verified; names and types await human review. */
#include "lbp/counted_owner_08859088.h"

struct Owner_0885e13c : FileCallbackOwner {
    char unk_2b8[20];
    volatile bool done;
};

extern "C" int FUN_0885e13c(FileCallbackResult **result, Owner_0885e13c *owner)
{
    if (!(*result)->error)
        owner->done = true;
    else
        owner->state = 11;
    releaseOwner(owner);
    return FUN_0888256c();
}
