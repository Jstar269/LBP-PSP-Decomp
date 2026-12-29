/* LBPMATCH module=EBOOT.BIN start=0x08a36bcc end=0x08a36d00 symbol=FUN_08a36bcc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_switch_08a36a5c.h"

extern "C" void FUN_08a36bcc(Obj_08a36760 *self, float value, int kind)
{
    convertSwitch(self, kind, value);
    sendTargets(self, kind, value);
}
