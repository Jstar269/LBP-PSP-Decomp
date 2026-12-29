/* LBPMATCH module=EBOOT.BIN start=0x08a33f80 end=0x08a34044 symbol=_ZN14Table_08a33f80C1Eii lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/thing_08a32d3c.h"

static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 copy_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %w2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Slot_08a33f80 {
    int unk_00;
    V4 unk_10;
    int unk_20;

    Slot_08a33f80() : unk_00(0) {}
};

struct Table_08a33f80 : Thing_08a32d3c {
    Slot_08a33f80 slots[5];
    int unk_190;
    int unk_194;
    char unk_198;

    Table_08a33f80(int, int);
    virtual void v00();
};

extern "C" {
extern float DAT_08bf6adc;
extern Table_08a33f80 *DAT_08bf6ac0;
}

static inline void put(V4 &to, V4 v) { to = v; }

Table_08a33f80::Table_08a33f80(int a, int b) : Thing_08a32d3c(a, b)
{
    DAT_08bf6ac0 = this;
    unk_190 = 0;
    unk_194 = 0;
    for (int i = 0; i < 5; i++) {
        put(slots[i].unk_10, VFPU(vzero_t)());
        slots[i].unk_20 = 0;
    }
    float f = DAT_08bf6adc;
    V4 high;
    high = VFPU(seti)(high, 0, 3);
    high = VFPU(set)(high, f, 0);
    high = VFPU(set)(high, f, 1);
    high = VFPU(set)(high, f, 2);
    V4 low = scalar_raw(3.40282347e+38f);
    low = set_y(low, low);
    low = set_z(low, low);
    low = copy_w(low, high);
    upper = high;
    lower = low;
    unk_198 = 0;
}
// near miss: 33 words differ. Retail counts the array constructor loop from 4 to -1 and builds upper on an uninitialised vector in C000; here it gets C400, which adds a save.
// Ruled out: the loop written out, upper started from zero, by an inline function and by seti.
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 33 words differed in the lane
