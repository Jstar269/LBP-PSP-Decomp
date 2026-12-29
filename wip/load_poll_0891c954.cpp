/* LBPMATCH module=EBOOT.BIN start=0x0891c954 end=0x0891c9c0 symbol=FUN_0891c954 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/load_thread_0891c838.h"

/* Gives the size of the file; returns 0 when the load has ended with a result, else 1. */
extern "C" int FUN_0891c954(void *self, long long *size)
{
    if (DAT_08bdb5ed && DAT_08bef658) {
        if (size)
            *size = DAT_08bef660;
        return 0;
    }
    if (size)
        *size = DAT_08bef660;
    return 1;
}
// NEAR 24 words. 20 words for 27: retail keeps two whole copies of `if (size) *size = DAT_08bef660` with 1 and 0 as results; ours merges them.
// Ruled out: 200 forms (four predicates, eight branch forms, five store forms, one result variable).
// near miss from lane ad1227-s05 (unreviewed)
