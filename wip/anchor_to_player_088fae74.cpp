/* LBPMATCH module=EBOOT.BIN start=0x088fae74 end=0x088faf20 symbol=FUN_088fae74 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/joint_motor.h"
#include "lbp/scene_object_08a31c54.h"

static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct AnchorJoint { char pad_00[544]; Joint *anchor; char pad_224[48]; SceneObject *thing; };

extern "C" {
extern SceneObject *DAT_08bf7304;
V4 FUN_0880dfcc(const V4 *p);
}
static inline SceneObject *player()
{
    FUN_08a50fbc();
    return DAT_08bf7304;
}
static inline V4 to_world(SceneObject *thing, V4 local)
{
    V4 p = FUN_0880dfcc(&local);
    MotionBody *body = thing->v37();
    return VFPU(vhtfm4_q)(body->matrix, p);
}

extern "C" void FUN_088fae74(AnchorJoint *joint, V4 *out, unsigned char flat)
{
    SceneObject *thing = player();
    V4 r = to_world(thing, joint->anchor->anchor_b);
    V4 zero = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    *out = r;
    if (flat) {
        r = set_z(r, zero);
        *out = r;
    }
}
// Near miss: 40 words differ in place.
// Retail keeps thing in s0 and joint in s1; here thing takes over the register of joint, so one saved register and 8 bytes are missing.
// near miss from lane ad1229-v08 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 40 words differed in the lane
