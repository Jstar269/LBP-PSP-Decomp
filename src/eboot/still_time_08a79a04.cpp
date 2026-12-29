/* LBPMATCH module=EBOOT.BIN start=0x08a79a04 end=0x08a79acc symbol=FUN_08a79a04 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/game_world_088fb9d0.h"

extern "C" {
int FUN_0890311c(Part_08903114 *, V4);

void FUN_08a79a04(GameWorld *o)
{
    if (value(VFPU(vdot_p)(o->queue->unk_70, o->queue->unk_70)) > 0.0001f) {
        V4 before = o->unk_64a0;
        Body_08a0febc *body = o->v37();
        V4 d = point2(sub2(before, body->velocity));
        if (value(VFPU(vdot_p)(d, d)) < 0.0001f && !FUN_0890311c(&o->unk_910, o->queue->unk_70)) {
            o->unk_60e4 += 1.0f / 30.0f;
            return;
        }
    }
    o->unk_60e4 = 0.0f;
}
}
