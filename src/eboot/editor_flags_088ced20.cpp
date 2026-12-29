/* LBPMATCH module=EBOOT.BIN start=0x088ced20 end=0x088ced68 symbol=FUN_088ced20 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
extern "C" void FUN_088e68a0(Screen_088ebf44 *, bool, int);
extern "C" void FUN_088ced20()
{
    FUN_088e68a0(DAT_08beee0c, false, 35);
    DAT_08beee0c->flags = (DAT_08beee0c->flags & ~0x04000000) | 0x08000000;
}
