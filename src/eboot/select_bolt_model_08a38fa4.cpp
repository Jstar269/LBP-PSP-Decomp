/* LBPMATCH module=EBOOT.BIN start=0x08a38fa4 end=0x08a39144 symbol=FUN_08a38fa4 lang=c++ asm=vfpu cc=gcc404u-O2 rodata=0x08babbc0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v19, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) int cmp_ge(V4 a, V4 b) { int r; __asm__("vcmp.s GE, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

#include "lbp/target_pair_08a9a45c.h"

extern "C" void FUN_08a995d8(TargetPairOwner *, unsigned, unsigned, PairTarget **, PairTarget **);

extern "C" void FUN_08a38fa4(TargetPairOwner *owner)
{
    PairTarget *a, *b;
    FUN_08a995d8(owner, owner->id_a, owner->id_b, &a, &b);
    V4 za = move_z(a->position);
    V4 zb = move_z(b->position);
    owner->first_in_front = (cmp_ge(za, zb) >> 5) & 1;
    if (owner->first_in_front) {
        owner->model_a = ResourceSlot(FUN_08aaab30(DAT_08be84a8, "meshes/gadgets/joints/joint_bolt/joint_bolt.model"));
        owner->unk_194 = owner->unk_1b0;
    } else {
        owner->model_b = ResourceSlot(FUN_08aaab30(DAT_08be84a8, "meshes/gadgets/joints/joint_bolt/joint_bolt.model"));
        owner->unk_198 = owner->unk_1b0;
    }
}
