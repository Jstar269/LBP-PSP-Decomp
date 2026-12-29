/* LBPMATCH module=EBOOT.BIN start=0x08a99694 end=0x08a996f0 symbol=FUN_08a99694 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). The lv.s functions are not among the lane moves that are allowed: see the end. */
#include "lbp/placed_object_08a3b2c0.h"

class Object_08a99694 : public PlacedObject {
public:
    char unk_90[16];
    RowMatrix unk_a0;
    RowMatrix unk_e0;
    char unk_120[0x88];
    float x, y, z;              /* +0x1a8 */
};
extern "C" const float DAT_08bab59c;
static inline __attribute__((always_inline)) void load_x(V4 &v, const float &f) { __asm__("lv.s %x0, %1" : "+v"(v) : "m"(f)); }
static inline __attribute__((always_inline)) void load_y(V4 &v, const float &f) { __asm__("lv.s %y0, %1" : "+v"(v) : "m"(f)); }
static inline __attribute__((always_inline)) void load_z(V4 &v, const float &f) { __asm__("lv.s %z0, %1" : "+v"(v) : "m"(f)); }
static inline __attribute__((always_inline)) void load_one_w(V4 &v) { __asm__("lv.s %w0, %1" : "+v"(v) : "m"(DAT_08bab59c)); }

extern "C" {
void FUN_08a3fc9c(PlacedObject *);

void FUN_08a99694(Object_08a99694 *object)
{
    FUN_08a3fc9c(object);
    RowMatrix t;
    V4 v;
    load_x(v, object->x);
    load_y(v, object->y);
    load_z(v, object->z);
    load_one_w(v);
    t.r[3] = v;
    object->slot_34(&t.m, 0);
}
}

// near miss, NOT counted as EXACT:
// - 8 of 23 words with lv.s written as asm on a V4 that lives in C400: only the scheduling differs (sw s0, lv.s against lui/lw).
// - With VFPU(set), the form the lane rules want, there is an extra `vmov.q C000,C400` (11 of 23, 22 in place).
// - lv.s is covered by VFPU(set), so this asm would need the maintainer's decision even if it matched.
// near miss from lane ad1229-v03 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 8 words differed in the lane
