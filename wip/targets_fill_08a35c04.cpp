/* LBPMATCH module=EBOOT.BIN start=0x08a35c04 end=0x08a35ebc symbol=FUN_08a35c04 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/target_desc_08a35c04.h"

/* Fills the list from its description. */
extern "C" void FUN_08a35c04(Obj_08a36760 *self, const PartTargets *from, bool text)
{
    self->unk_2a4 = from->unk_54;
    self->unk_2a8 = from->unk_58;
    self->unk_2ac = from->unk_5c;
    self->mode = from->mode;
    self->on = from->on;
    self->state = from->state;
    self->phase = from->phase;
    self->count = from->count;
    self->unk_2dc = from->unk_218;
    self->unk_2e0 = from->unk_21c;
    self->unk_2e4 = from->unk_220;
    if (self->count > 0) {
        self->ids = new int[self->count];
        for (int i = 0; i < self->count; i++) {
            if (text == true)
                self->ids[i] = nameHash(from->names[i].text);
            else
                self->ids[i] = from->names[i].hash;
        }
    }
    if (text == true) {
        if (from->other.text)
            self->other = nameHash(from->other.text);
        else
            self->other = 0;
    } else {
        self->other = from->other.hash;
    }
    self->unk_2ec = from->unk_228 != 0;
}

// near miss, NOT exact: 174/174 words; 24 differ.
// What differs: only the order and registers of the plain member copies at the start (retail loads the ints first), and one addu operand order.
// near miss from lane ad1229-p19 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 174 words differed in the lane
