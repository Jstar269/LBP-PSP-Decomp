/* LBPMATCH module=EBOOT.BIN start=0x08965a68 end=0x08965ad4 symbol=FUN_08965a68 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/button_help_state_08965a2c.h"

static inline bool in_world() { return DAT_08bf7304 && DAT_08bf7304->unk_6b1; }
static inline bool allowed() { return DAT_08be8480 && DAT_08be8480->unk_04; }
extern "C" bool FUN_08965a68(ButtonHelp *line)
{
    FUN_08a50fbc();
    if (!in_world()) line->text = 141; else line->text = 148;
    if (!allowed()) return false;
    return true;
}
// 10 words differ, 27 of 27: retail keeps the result (li a0,1) and the text (li v1,148) set before the first test; ours
// sets the text in both arms. With a text variable set before the test GCC loads DAT_08be8480 too early (26 words).
// Ruled out: volatile globals, inline predicates, a preset result, a union or pointer typed text (28 words).
// near miss from lane ad1227-s06 (unreviewed)
