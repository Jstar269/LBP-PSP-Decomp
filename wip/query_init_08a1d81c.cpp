/* LBPMATCH module=EBOOT.BIN start=0x08a1d81c end=0x08a1d88c symbol=FUN_08a1d81c lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (26 words differ); names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 copy_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %w2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Query_08a1d81c {
    int unk_00[11];
    int unk_2c;
    V4 unk_30;
    V4 unk_40;
    float unk_50;
    char unk_54;
    char pad_55[3];
    int unk_58;
};

extern "C" {
void FUN_08a1d81c(Query_08a1d81c *o)
{
    V4 a, b;
    a = VFPU(seti)(a, 0, 0);
    a = VFPU(set)(a, 1.0f, 3);
    b = set_x(b, a);
    a = set_y(a, a);
    b = set_y(b, a);
    a = set_z(a, a);
    b = set_z(b, a);
    b = copy_w(b, a);
    o->unk_30 = a;
    o->unk_40 = b;
    o->unk_50 = 1000000.0f;
    o->unk_58 = 0;
    o->unk_00[0] = 0;
    o->unk_00[1] = 0;
    o->unk_00[2] = 0;
    o->unk_00[3] = 0;
    o->unk_00[4] = 0;
    o->unk_00[5] = 0;
    o->unk_00[6] = 0;
    o->unk_00[7] = 0;
    o->unk_00[8] = 0;
    o->unk_00[9] = 0;
    o->unk_00[10] = 0;
    o->unk_54 = 0;
}
}
// Five store instructions of the scalar members stand between the vector instructions; retail has them all behind the two sv.q. Ruled out: floats for the zeros, stores by reference, a member object with a reset function, a cast from four floats, both profiles.
// near miss from lane ad1229-v04 (unreviewed)
