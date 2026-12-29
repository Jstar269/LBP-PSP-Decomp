/* LBPMATCH module=EBOOT.BIN start=0x08a3b000 end=0x08a3b080 symbol=FUN_08a3b000 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 zero_w(V4 v) { V4 r; __asm__("vzero.s %w0" : "=v"(r) : "0"(v)); return r; }

struct Rows_08a3b000 {
    V4 row[4];
};
struct Object_08a3b000 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void set_pose(const Rows_08a3b000 *, int);
    char pad_04[124];
    V4 position;
};

static VFPU_INLINE V4 unit(V4 v)
{
    return VFPU(vscl_t)(v, VFPU(vrsq_s)(VFPU(vdot_t)(v, v)));
}

/* Turns the object so that its third axis points from `target` to it. */
extern "C" void FUN_08a3b000(Object_08a3b000 *o, V4 target, V4 up)
{
    Rows_08a3b000 m;
    V4 p = o->position;
    V4 z = VFPU(vsub_t)(p, target);
    p = set_w(p, VFPU(vone_s)());
    z = unit(z);
    V4 x = unit(VFPU(vcrsp_t)(up, z));
    V4 y = VFPU(vcrsp_t)(z, x);
    z = zero_w(z);
    x = zero_w(x);
    m.row[1] = y;
    m.row[2] = z;
    y = unit(y);
    y = zero_w(y);
    m.row[0] = x;
    m.row[3] = p;
    o->set_pose(&m, 1);
}
// Differs (13 instructions): the position with w = 1 is in C020 instead of C200, and the last normalisation uses S000 instead of S010.
// Ruled out: rows stored in 72 orders, the position read once and twice, set_w before and after the difference, both profiles.
// near miss from lane ad1229-v05 (unreviewed)
