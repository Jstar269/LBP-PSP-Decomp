/* LBPMATCH module=EBOOT.BIN start=0x088e62b0 end=0x088e6358 symbol=FUN_088e62b0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
inline bool nothingPending(const Screen_088ebf44 *self)
{
    return !self->unk_a0 && !self->unk_a4 && !self->unk_a8 && !self->unk_ac && !self->unk_b0 && !self->unk_b4 && !self->unk_b8;
}
inline bool isStill(const Screen_088ebf44 *self) { return self->mode == 0 || self->mode == 9; }
inline bool isReady(const Screen_088ebf44 *self) { return self->unk_4c == SCREEN_STATE_0 || self->unk_4c == SCREEN_STATE_4 || self->unk_4c == SCREEN_STATE_5; }
extern "C" bool FUN_088e62b0(Screen_088ebf44 *self)
{
    bool idle = isStill(self) && isReady(self);
    return idle && nothingPending(self);
}
