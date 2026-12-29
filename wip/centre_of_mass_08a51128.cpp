/* LBPMATCH module=EBOOT.BIN start=0x08a51128 end=0x08a51234 symbol=FUN_08a51128 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08814438.h"

struct ObjectNode {
    ObjectNode *next, *prev;
    SceneObject *object;
};

struct ObjectList {
    ObjectNode end;
};

static inline void accumulate(V4 &sum, V4 p, float mass) { sum = point2(add2(sum, point2(scale2(point2(p), scalar(mass))))); }

extern "C" {
/* The common centre of mass of the listed objects that take part. */
V4 FUN_08a51128(void *, ObjectList *list)
{
    float total = 0.0f;
    V4 sum = VFPU(vzero_q)();
    for (ObjectNode *n = list->end.next; &list->end != n; n = n->next) {
        SceneObject *o = n->object;
        if (!o->vt->slot_b0(o))
            continue;
        float mass = o->vt->slot_5c(o)->mass;
        total += mass;
        sum = point2(add2(sum, point2(scale2(point2(o->position), scalar(mass)))));
    }
    return point2(VFPU(vdiv_lanes_p)(sum, sum, VFPU(splat)(scalar(total))));
}
}
// Only C020 and C030 are exchanged: the position and the copy of the sum. Tried: nine orders and spellings of the sum.
// near miss from lane ad1229-v13 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 7 words differed in the lane
