/* LBPMATCH module=EBOOT.BIN start=0x08a3775c end=0x08a3791c symbol=FUN_08a3775c lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/target_desc_08a35c04.h"

/* Fills the list from its description. */
extern "C" void FUN_08a3775c(Obj_08a37e78 *self, const SwitchTargets *from, bool text)
{
    self->unk_9c = from->unk_00;
    self->unk_a8 = from->unk_0c;
    self->unk_ac = from->unk_10;
    self->unk_b0 = from->unk_14;
    self->mode = from->mode;
    self->on = from->on;
    self->state = from->state;
    self->phase = from->phase;
    self->count = from->count;
    if (self->count > 0) {
        self->ids = new int[self->count];
        for (int i = 0; i < self->count; i++) {
            if (text == true)
                self->ids[i] = nameHash(from->names[i].text);
            else
                self->ids[i] = from->names[i].hash;
        }
    }
}

// near miss, NOT exact: 112/112 words; 16 differ.
// What differs: same as 0x08a35c04.
// near miss from lane ad1229-p19 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 112 words differed in the lane
