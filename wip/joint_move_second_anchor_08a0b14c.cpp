/* LBPMATCH module=EBOOT.BIN start=0x08a0b14c end=0x08a0b220 symbol=FUN_08a0b14c lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_08a95b08.h"

struct JointItem;

extern "C" V4 FUN_08a0a650(JointItem *, V4 p);

extern "C" void FUN_08a0b14c(Joint_08a95b08 *self, JointItem *item, unsigned char to_body)
{
    if (to_body)
        self->anchor_b = FUN_08a0a650(item, point2(to_level(&self->body_b->frame, self->anchor_b)));
    else
        self->anchor_b = FUN_08a0a650(item, point2(to_level(&self->part_b->frame, self->anchor_b)));
}
// Near miss: Retail does not split the matrix copies before register allocation (it reads the rows at 0/16/32/48 from body + 48);
// this source gives the first row an address from the body itself. Row by row copies and both profiles were tried.
// near miss from lane ad1229-v10 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 54 words differed in the lane
