/* LBPMATCH module=EBOOT.BIN start=0x08859088 end=0x08859144 symbol=FUN_08859088 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: volatile completion byte (its store stays out of the delay slot); exact match verified; names and types await human review. */
#include "lbp/counted_owner_08859088.h"

struct Owner_08859088 : FileCallbackOwner {
    char unk_2b8[2];
    volatile bool done;
};

extern "C" int FUN_08859088(FileCallbackResult **result, Owner_08859088 *owner)
{
    int value = (*result)->unk_2c;
    FUN_08921170(result, &value, 0);
    if (!(*result)->error)
        owner->done = true;
    else
        owner->state = 7;
    releaseOwner(owner);
    return FUN_0888256c();
}
