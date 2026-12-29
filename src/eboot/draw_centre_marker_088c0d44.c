/* LBPMATCH module=EBOOT.BIN start=0x088c0d44 end=0x088c0d9c symbol=FUN_088c0d44 lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/draw_resource_set.h"
#include "lbp/rd4a_gecmd.h"
void FUN_08a2dd04(struct CmdList *list);
void FUN_08a2df98(struct CmdList *list, float x, float y);

void FUN_088c0d44(void)
{
    if (DAT_08bee648) {
        FUN_08a2dd04(DAT_08bdc188);
        FUN_08a2df98(DAT_08bdc188, 24.0f, 248.0f);
    }
}
