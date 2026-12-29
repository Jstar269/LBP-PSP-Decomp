/* LBPMATCH module=EBOOT.BIN start=0x08908684 end=0x089086d8 symbol=FUN_08908684 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/mode_view_08908684.h"
extern void FUN_0898e428(char *part);
extern void FUN_0898e874(char *part, int mode);

void FUN_08908684(struct ModeView *self, int mode)
{
    char *part = self->part;
    if (mode == 1) {
        FUN_0898e428(part);
        FUN_0899e554(self, 1);
    } else {
        FUN_0898e874(part, mode);
    }
}
