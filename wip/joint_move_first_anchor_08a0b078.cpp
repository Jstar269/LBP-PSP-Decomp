/* LBPMATCH module=EBOOT.BIN start=0x08a0b078 end=0x08a0b14c symbol=FUN_08a0b078 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_08a95b08.h"

struct JointItem;

extern "C" V4 FUN_08a0a650(JointItem *, V4 p);

extern "C" void FUN_08a0b078(Joint_08a95b08 *self, JointItem *item, unsigned char to_body)
{
    if (to_body)
        self->anchor_a = FUN_08a0a650(item, point2(to_level(&self->body_a->frame, self->anchor_a)));
    else
        self->anchor_a = FUN_08a0a650(item, point2(to_level(&self->part_a->frame, self->anchor_a)));
}
// Near miss: Retail does not split the matrix copies before register allocation (it reads the rows at 0/16/32/48 from body + 48);
// this source gives the first row an address from the body itself. Row by row copies and both profiles were tried.
// near miss from lane ad1229-v10 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 54 words differed in the lane
