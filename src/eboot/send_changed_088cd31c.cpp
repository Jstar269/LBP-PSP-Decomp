/* LBPMATCH module=EBOOT.BIN start=0x088cd31c end=0x088cd3a0 symbol=FUN_088cd31c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/editor_task_088cd31c.h"
#include "lbp/guid_list_088cd494.h"
extern "C" const char *DAT_08bdb340;
extern "C" void FUN_088cd31c(Profile_088e1b10 *self)
{
    if (self->flags & 2) {
        self->flags &= ~2;
        FUN_088f30c4(DAT_08beee0c, self, DAT_08bdb340, sizeof(Profile_088e1b10), FUN_088ef63c);
    }
}
