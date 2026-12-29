/* LBPMATCH module=EBOOT.BIN start=0x088cfa78 end=0x088cfb84 symbol=FUN_088cfa78 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/tagged_rec.h"

extern unsigned DAT_08bb4404;
extern "C" {
    bool FUN_088826e4();
    bool FUN_08882aec();
    bool FUN_088d7b48(SelectionManager *, void *item);
    bool FUN_088ed578(SelectionEditor *, int, int);
    void FUN_088ea1f0(SelectionEditor *, int, int);
    void FUN_088e68a0(SelectionEditor *, bool, int);
    void FUN_088cf9f0();
}

extern "C" void FUN_088cfa78()
{
    if (!FUN_088826e4() || !FUN_08882aec())
        return;
    if (!(DAT_08beed14->stats->count < DAT_08bb4404)) {
        FUN_088e68a0(DAT_08beee0c, true, 57);
        return;
    }
    if (!FUN_088d7b48(DAT_08beed14, DAT_08beed14->current())) {
        FUN_088e68a0(DAT_08beee0c, true, 56);
        return;
    }
    if (FUN_088ed578(DAT_08beee0c, 1536, 878)) {
        FUN_088ea1f0(DAT_08beee0c, 1, 53);
        FUN_088cf9f0();
    }
}

// Near miss: 2 words differ in place.
// `lui v1; lw v1,17412(v1)` in retail, `lui v0; lw v1,17412(v0)` in ours, for DAT_08bb4404 in the test of free room.
// Ruled out: the comparison turned round, its sides in locals, inline functions with the count, the stats or the manager as argument.
// near miss from lane ad1227-m15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 2 words differed in the lane
