/* LBPMATCH module=EBOOT.BIN start=0x08a89ee0 end=0x08a89f58 symbol=FUN_08a89ee0 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). vneg.s that writes one lane of a cleared register has no function in lbp/vfpu.h and is written the same way. */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }

struct Object_08a89ee0 {
    char pad_00[208];
    struct Pose {
        V4 row[4];
    } unk_d0, unk_110;
};

static inline __attribute__((always_inline)) V4 set_neg_x(V4 v, V4 s) { V4 r; __asm__("vneg.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

/* The rotation by a about the y axis; the position stays. */
static VFPU_INLINE void rotate_y(Object_08a89ee0::Pose &m, V4 a)
{
    V4 s = VFPU(vmul_q)(VFPU(vcst_2_pi)(), a);
    V4 x = VFPU(vrot_c0ns0)(s);
    V4 z = VFPU(vrot_s0c0)(s);
    m.row[0] = x;
    m.row[1] = VFPU(unit0_y)();
    m.row[2] = z;

}

extern "C" void FUN_08a89ee0(Object_08a89ee0 *o, float a)
{
    Object_08a89ee0::Pose &p = o->unk_d0;
    Object_08a89ee0::Pose &q = o->unk_110;
    V4 w0 = one_w(p.row[3]);
    V4 w1 = one_w(q.row[3]);
    rotate_y(o->unk_d0, scalar(a));
    rotate_y(o->unk_110, set_neg_x(VFPU(vzero_s)(), scalar_raw(a)));
    p.row[3] = w0;
    q.row[3] = w1;

}
// Differs (29 instructions): the game keeps the values in C200 to C310 and reads the last rows before it stores; the registers and the order of the stores differ.
// Ruled out: the last rows read before both rotations and stored after them; both profiles.
// near miss from lane ad1229-v05 (unreviewed)
