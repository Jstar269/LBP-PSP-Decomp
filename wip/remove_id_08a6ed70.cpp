/* LBPMATCH module=EBOOT.BIN start=0x08a6ed70 end=0x08a6ee68 symbol=FUN_08a6ed70 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

extern "C" void FUN_08a6ec44(GroupObject *self, int id);

/* Takes an id out of the list; the last one fills the gap. */
extern "C" void FUN_08a6ed70(GroupObject *self, int id)
{
    for (unsigned i = 0; i < self->count; ++i) {
        if (self->ids[i] == id) {
            --self->count;
            int *last = &self->ids[self->count];
            FUN_08a9d390(*last);
            self->ids[i] = *last;
            FUN_08a6ec44(self, id);
            break;
        }
    }
    if (self->count == 0)
        self->v41(0.0f);
}
// near miss: 59 of 62 words, 60 in place, 17 or more off once aligned: retail keeps the parameter id and the byte offset of the found entry in saved registers; ours goes on with the loaded entry in place of id.
// Ruled out: a local for the ids, unsigned compares, comparison helpers by value and by reference.
// near miss from lane ad1227-m20 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 60 words differed in the lane
