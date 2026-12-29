/* LBPMATCH module=EBOOT.BIN start=0x089c9c50 end=0x089c9cb0 symbol=FUN_089c9c50 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/state_screen_089c9c28.h"
#include "lbp/refmsg.h"

int FUN_089c9c50(struct StateScreen *self, RefMsg **message)
{
    switch ((*message)->id) {
    case 0x84d4:
        if (self->type == 18) {
            self->unk_1d = 1;
            return 0;
        }
        break;
    case 0x84d2:
        if (self->type == 18) {
            self->unk_1e = 1;
            return 0;
        }
        break;
    }
    return 1;
}
