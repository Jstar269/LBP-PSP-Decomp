/* LBPMATCH module=EBOOT.BIN start=0x08a89bcc end=0x08a89c80 symbol=FUN_08a89bcc lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"

static inline bool within(const V4 &d, const float &reach) { return value(VFPU(vdot_p)(d, d)) <= reach; }
extern "C" {
extern SceneObject *DAT_08bf7304;

bool FUN_08a89bcc(SceneObject *thing)
{
    if (DAT_08be8480 && DAT_08be8480->unk_04)
        return false;
    FUN_08a50fbc();
    V4 delta = DAT_08bf7304->position;
    if (within(delta - thing->v21().position, 0.4f * 0.4f))
        return true;
    return false;
}
}
// Near miss: 6 words differ in place.
// The constant 0.16f is loaded before the subtraction in retail and after the dot product here (4 instructions move).
// near miss from lane ad1229-v08 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 6 words differed in the lane
