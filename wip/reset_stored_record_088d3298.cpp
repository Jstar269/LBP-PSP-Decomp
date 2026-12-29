/* LBPMATCH module=EBOOT.BIN start=0x088d3298 end=0x088d32ec symbol=FUN_088d3298 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/tagged_rec.h"
extern "C" void FUN_088d3298(TaggedRec *self)
{
    SelectionStats *stats = DAT_08beed14->stats;
    self->unk_14 = 0;
    self->unk_7c = 0xffff;
    self->unk_70 = ++stats->serial;
    self->mode = 1;
    self->unk_38 = self->unk_24;
    self->unk_8e = 0;
    self->unk_80 = 0;
    self->unk_8f = 0;
    self->unk_78 = 0;
    stats->dirty = 1;
    self->unk_10 = 0;
}
// 9 of 21 words differ: retail stores `dirty` right after it reads the serial number, yet shares the constant 1 with
// the later store of `mode`. With `dirty` first in the source the constant is loaded twice (22 words).
// Ruled out: about 35 statement orders, `dirty` as bool, bit-field or byte, `mode` copied from `dirty`.
// near miss from lane ad1227-s04 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 9 words differed in the lane
