/* LBPMATCH module=EBOOT.BIN start=0x08a10904 end=0x08a10a0c symbol=FUN_08a10904 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/phys_body_08a10450.h"

extern "C" {
V4 FUN_089f9090(const BodyFrame *, V4);

/* Sums the pushes of all contacts and their moment. */
void FUN_08a10904(PhysBody *o)
{
    V4 *push = &o->unk_c0;
    *push = VFPU(vzero_q)();
    o->unk_d0 = 0.0f;
    PhysListNode *n = o->shape->contacts.next;
    PhysListNode *end = &o->shape->contacts;
    BodyFrame *frame = &o->frame;
    for (; end != n; n = n->next) {
        PhysContact *c = n->item;
        float m = c->unk_c4 * o->unk_e0 * c->unk_c0;
        V4 d = point2(sub2(point2(c->unk_40), point2(frame->rows[3])));
        V4 r = FUN_089f9090(frame, d);
        r = point2(scale2(r, scalar(m)));
        *push = point2(add2(*push, r));
        o->unk_d0 += m;
    }
}
}
// Registers only: the register for the old sum is picked first in retail (C020), last in ours; the address of the frame is set up inside the prologue here.
// Tried: the sum read before or after the scaling, scale2/add2 or the plain operations, the list end in a local, both orders of the compare.
// near miss from lane ad1229-v13 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 25 words differed in the lane
