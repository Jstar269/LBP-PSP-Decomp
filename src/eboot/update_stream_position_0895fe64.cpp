/* LBPMATCH module=EBOOT.BIN start=0x0895fe64 end=0x08960058 symbol=FUN_0895fe64 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v22, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/badge_selection_088df29c.h"
#include "lbp/stream_manager_0895e9e8.h"

extern "C" {
ListedTarget *FUN_088d77a4(SelectionManager *, unsigned);
void FUN_088d9460(SelectionManager *, unsigned, V4 *);
void FUN_0895fc5c(StreamManager_0895e9e8 *, float);
void FUN_0895faa0(StreamManager_0895e9e8 *, float);
void FUN_0895eb04(StreamManager_0895e9e8 *, unsigned);
void FUN_0895f2b8(StreamManager_0895e9e8 *, bool, bool);

void FUN_0895fe64(StreamManager_0895e9e8 *self, float dt)
{
    if (self->tracking && !self->pending) {
        if (self->badge != 0xffff) {
            SelectionManager *selection = DAT_08beed14;
            SelectionSlot *badge = selection->current_slot();
            ListedTarget *target = FUN_088d77a4(selection, selection->target(badge->unk_00)->record);
            FUN_088d9460(DAT_08beed14, self->badge, &self->position);
            FUN_088d7a1c(DAT_08beed14, target, &self->position);
        } else {
            V4 *position = &self->position;
            *position = DAT_08beed14->origin;
        }
    }
    switch (self->state) {
    case 1:
        FUN_0895fc5c(self, dt);
        break;
    case 2:
    case 3:
        if (self->streams[0] && self->tracking)
            FUN_0895fc5c(self, dt);
        FUN_0895faa0(self, dt);
        break;
    case 4:
        FUN_0895fc5c(self, dt);
        FUN_0895faa0(self, dt);
        if (self->pending) {
            FUN_0895eb04(self, self->badge);
            FUN_0895f2b8(self, true, false);
        }
        break;
    }
}
}
