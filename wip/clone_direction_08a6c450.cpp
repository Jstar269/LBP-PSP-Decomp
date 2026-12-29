/* LBPMATCH module=EBOOT.BIN start=0x08a6c450 end=0x08a6c504 symbol=FUN_08a6c450 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/direction_08a6bb5c.h"
extern "C" void FUN_08a9964c(Registered_08a6bb5c *, const Registered_08a6bb5c *, void *);

extern "C" Direction_08a6bb5c *FUN_08a6c450(const Direction_08a6bb5c *source, void *context)
{
    Direction_08a6bb5c *copy = new Direction_08a6bb5c;
    FUN_08a9964c(copy, source, context);
    copy->unk_1b8 = source->unk_1b8;
    copy->unk_1bc = source->unk_1bc;
    copy->unk_1b4 = source->unk_1b4;
    copy->unk_1c0 = source->unk_1c0;
    copy->enabled = 0;
    DAT_08bf7194 = 0;
    return copy;
}

// 45/45 words. Argument moves around the copy call and scheduling of the three integer field copies differ from +0x60.
// Tried copy orders, field types, helper signatures, local temporaries and -Os versus -O2.
// near miss from lane ad1229-p14 (unreviewed)
