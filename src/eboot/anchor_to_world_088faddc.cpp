/* LBPMATCH module=EBOOT.BIN start=0x088faddc end=0x088fae74 symbol=FUN_088faddc lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); reviewed by a second agent of the same model (types); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/joint_motor.h"
#include "lbp/scene_object_08a31c54.h"

static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Owner_088faddc { char pad_00[544]; Joint *joint; char pad_224[48]; SceneObject *object; };

extern "C" {
V4 FUN_0880dfcc(const V4 *p);

void FUN_088faddc(Owner_088faddc *self, V4 *out, unsigned char flat)
{
    V4 local = self->joint->anchor_a;
    V4 p = FUN_0880dfcc(&local);
    Body_08a0febc *body = self->object->v37();
    M4 m = body->matrix.m;
    V4 zero = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    V4 r = VFPU(vhtfm4_q)(m, p);
    *out = r;
    if (flat) {
        r = set_z(r, zero);
        *out = r;
    }
}
}
