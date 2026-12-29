/* LBPMATCH module=EBOOT.BIN start=0x088184a0 end=0x08818580 symbol=FUN_088184a0 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/scene_target_088117b0.h"

static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Owner_088184a0 {
    char pad_00[1176];
    float depth;
};

extern "C" {
float FUN_089ece88(float);
void FUN_08a34728(SceneTarget_088117b0 *, bool);

void FUN_088184a0(Owner_088184a0 *o, SceneTarget_088117b0 *target)
{
    V4 p = target->position;
    float z = FUN_089ece88(o->depth);
    M4 m = VFPU(vmidt_q)();
    p = set_z(p, scalar(z));
    SharedRef_088117b0 ref;
    target->vt->set_position(target, p, 0);
    target->vt->set_matrix(target, &m, &ref, 1, 1, 1.0f);
    FUN_08a34728(target, true);
}
}
// NOT exact, 4 words differ: vmidt.q comes after mfc1 in ours and before it in retail; mv a0,s0 is earlier in retail.
// Tried: matrix as M4, Rows, inline helper, declared before and after the depth call.
// near miss from lane ad1229-v11 (unreviewed)
