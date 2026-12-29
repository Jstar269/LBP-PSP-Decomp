/* LBPMATCH module=EBOOT.BIN start=0x08a5f0b4 end=0x08a5f124 symbol=FUN_08a5f0b4 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (23 words differ); names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/scene_object_08a3b308.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

struct ScaledObject : SceneObject {
    ScaledObject(int a, int b, bool c, int d);
    virtual void v0();

    int unk_188;             /* +392 */
    int unk_18c;
    Matrix unk_190;          /* +400 */
    int unk_1d0;             /* +464 */
    int unk_1d4;
    char pad_1d8[8];
    V4 scale;                /* +480 */
    char pad_1f0[64];
    bool changed;            /* +560 */
};

extern "C" {
void FUN_08824da4(V4 *out, V4 x, V4 y, V4 z);

void FUN_08a5f0b4(ScaledObject *o, float s)
{
    V4 v = o->scale;
    V4 y = lane_y(v);
    V4 ys = VFPU(set)(y, s, 0);
    V4 xs = VFPU(set)(v, s, 0);
    V4 z = lane_z(v);
    V4 r;
    y = VFPU(vmul_s)(y, ys);
    V4 x = VFPU(vmul_s)(v, xs);
    FUN_08824da4(&r, x, y, z);
    o->scale = r;
    o->changed = true;
    o->v27();
}
}
// Retail reads lane z before the two vmul.s and has the second one in the delay slot; ours reads z last, so the slot stays empty. Ruled out: z named first, the products in the variables themselves, both profiles.
// near miss from lane ad1229-v04 (unreviewed)
