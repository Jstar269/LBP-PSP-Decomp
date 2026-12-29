/* LBPMATCH module=EBOOT.BIN start=0x08895ed8 end=0x08896030 symbol=FUN_08895ed8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/watch_lists_08895c3c.h"

/* Starts or stops watching a pair of numbers. */
extern "C" void FUN_08895ed8(WatchLists_08895c3c *self, const WatchedPair_08895ed8 *pair, bool on)
{
    self->pairs.watch(*pair, on);
}
// near miss, NOT exact (65 words).
// Differs in 25 instructions, for the same reason as wip/watch_name_08895c3c.cpp.
// near miss from lane ad1227-m14 (unreviewed)
