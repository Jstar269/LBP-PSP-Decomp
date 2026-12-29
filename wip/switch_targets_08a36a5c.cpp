/* LBPMATCH module=EBOOT.BIN start=0x08a36a5c end=0x08a36bcc symbol=FUN_08a36a5c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/target_switch_08a36a5c.h"

extern "C" void FUN_08a36a5c(Obj_08a36760 *self, float value, int kind)
{
    convertSwitch(self, kind, value);
    setTargets(self, kind, value);
}
// Differs in 2 words (92/92): the operands of kind == self->kind are swapped in both copies of the test; both orders, a named last kind and an inline test give the same code.
// near miss from lane ad1227-m19 (unreviewed)
