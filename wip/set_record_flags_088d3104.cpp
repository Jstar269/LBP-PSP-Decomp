/* LBPMATCH module=EBOOT.BIN start=0x088d3104 end=0x088d314c symbol=FUN_088d3104 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/tagged_rec.h"
extern "C" void FUN_088d3104(TaggedRec *self, unsigned flags, bool on)
{
    if (on) {
        if (flags & 0x4000)
            flags |= 0x2000;
        if (flags & 0x2000) {
            flags |= 0x1000;
            self->unk_00 |= flags;
        } else {
            self->unk_00 |= flags;
        }
    } else {
        self->unk_00 &= ~flags;
    }
}
// 8 of 18 words differ: retail branches over `flags |= 0x1000` and has the load of the flags on both paths, but
// only one `or`; this form has two. A single store turns the second test into movn. Ruled out: inline helpers,
// bitIf(), switch, a local for the flags or the result, the inverted condition.
// near miss from lane ad1227-s04 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 8 words differed in the lane
