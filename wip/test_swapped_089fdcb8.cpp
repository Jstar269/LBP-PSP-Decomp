/* LBPMATCH module=EBOOT.BIN start=0x089fdcb8 end=0x089fdd24 symbol=FUN_089fdcb8 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (2 words differ); names and types await human review. */
#include "lbp/contact_089fdcb8.h"

VFPU_INLINE void put(V4 &to, V4 v) { to = v; }
extern "C" {
void FUN_089fdcb8(Shape *self, Shape *other, Contact *out)
{
    other->test_60(self, out);
    V4 direction = VFPU(vneg_q)(out->direction);
    V4 point_2 = out->point_b;
    int id = out->id_a;
    int id2 = out->id_b;
    V4 point = out->point_a;
    direction = point2(direction);
    put(out->point_a, point_2);
    out->id_a = id2;
    put(out->direction, direction);
    put(out->point_b, point);
    out->id_b = id;
}
}
// Only the loads of point_a and point_b are swapped (registers are right). 120 orders of the loads with 3 of the stores, 120 of the stores with 4 of the loads, and swap() helpers tried. put() by reference is needed for the order of the stores.
// near miss from lane ad1229-v04 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 2 words differed in the lane
