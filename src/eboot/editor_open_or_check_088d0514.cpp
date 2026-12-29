/* LBPMATCH module=EBOOT.BIN start=0x088d0514 end=0x088d0550 symbol=FUN_088d0514 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
extern "C" bool FUN_088826e4();
extern "C" void FUN_088e68a0(Screen_088ebf44 *, bool, int);
extern "C" void FUN_088d0438();
extern "C" void FUN_088d0514()
{
    if (!FUN_088826e4())
        FUN_088e68a0(DAT_08beee0c, true, 51);
    else
        FUN_088d0438();
}
