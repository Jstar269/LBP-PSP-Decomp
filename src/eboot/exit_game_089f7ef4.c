/* LBPMATCH module=EBOOT.BIN start=0x089f7ef4 end=0x089f7f58 symbol=FUN_089f7ef4 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/prx_modules_089f7c7c.h"

void FUN_089f7ef4(void)
{
    if (DAT_08bf3858 > 0 && sceKernelPollSema(DAT_08bf3858, 1) == (int)0x800201ad)
        sceKernelWaitSema(DAT_08bf3858, 1, 0);
    sceKernelExitGame();
}
