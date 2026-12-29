/* LBPMATCH module=EBOOT.BIN start=0x08895c3c end=0x08895dc0 symbol=FUN_08895c3c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/watch_lists_08895c3c.h"

/* Starts or stops watching a name. */
extern "C" void FUN_08895c3c(WatchLists_08895c3c *self, const WatchedName_08895c3c *name, bool on)
{
    self->names.watch(*name, on);
}
// near miss, NOT exact (87 words).
// Differs in 23 instructions: retail tests `on` separately for each way out of the search, behind the end of the function.
// Ruled out: about 20 forms; the closest (8 instructions) was a switch over `node != this` in watch().
// near miss from lane ad1227-m14 (unreviewed)
