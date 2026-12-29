/* LBPMATCH module=EBOOT.BIN start=0x088e60a0 end=0x088e6184 symbol=FUN_088e60a0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/item_browser_088e28e8.h"
#include "lbp/tagged_rec.h"


extern "C" void FUN_088e60a0(ItemBrowser *self)
{
    self->init();
}

// Near miss: 2 words differ in place.
// two words: before the last memset retail stores unk_6c.unk_00 first and unk_04 second; ours has the two the other way round.
// Ruled out: both orders of the two statements, chained assignment, a set(0, 0), the copy of a zero pair.
// near miss from lane ad1227-m15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 2 words differed in the lane
