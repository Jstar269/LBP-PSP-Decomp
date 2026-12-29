/* LBPMATCH module=EBOOT.BIN start=0x08a3934c end=0x08a39388 symbol=_ZThn152_N10SwitchLink7setModeEi lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_switch_08a39464.h"

/* Slot 66, and the thunk for the second base in front of it. */
inline void SwitchLink::setMode(int value)
{
    Obj_08a37e78::setMode(value);
    v70();
}
/* The first virtual function defined here brings the inline one into this object file. */
void SwitchLink::v2() {}
