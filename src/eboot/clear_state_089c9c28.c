/* LBPMATCH module=EBOOT.BIN start=0x089c9c28 end=0x089c9c50 symbol=FUN_089c9c28 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/state_screen_089c9c28.h"

extern void FUN_08974360(struct StateScreen *);

void FUN_089c9c28(struct StateScreen *self)
{
    if (self->type == 18) {
        self->unk_1e = 0;
        self->unk_1d = 0;
        self->unk_1c = 0;
        self->unk_20 = 0;
    }
    FUN_08974360(self);
}
