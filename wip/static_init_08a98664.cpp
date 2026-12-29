/* LBPMATCH module=EBOOT.BIN start=0x08a98664 end=0x08a98798 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ asm=vfpu cc=gcc404u-Os lits=pool bss=0x08bf7be0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Plane_08a98664 {
    V4 v;
    Plane_08a98664() {}
    Plane_08a98664(V4 from) : v(from) {}
};

static VFPU_INLINE V4 plane(float x, float y, float z, float w)
{
    V4 v;
    v = VFPU(raw)(x);
    v = set_y(v, VFPU(raw)(y));
    v = set_z(v, VFPU(raw)(z));
    return set_w(v, VFPU(raw)(w));
}

struct Planes_08a98664;
extern "C" void FUN_08adc0c0(Planes_08a98664 *, const Planes_08a98664 *);

struct Planes_08a98664 {
    Plane_08a98664 planes[6];

    Planes_08a98664() {}
    VFPU_INLINE Planes_08a98664(const Planes_08a98664 &from) { FUN_08adc0c0(this, &from); }
};

struct Volume_08a98664 {
    V4 planes[6];
    float limit;

    VFPU_INLINE Volume_08a98664()
    {
        planes[0] = plane(0.0f, 0.0f, -1.0f, -1.0f);
        planes[1] = plane(0.0f, 0.0f, 1.0f, -1.0f);
        planes[2] = plane(-1.0f, 0.0f, 0.0f, -1.0f);
        planes[3] = plane(1.0f, 0.0f, 0.0f, -1.0f);
        planes[4] = plane(0.0f, -1.0f, 0.0f, -1.0f);
        planes[5] = plane(0.0f, 1.0f, 0.0f, -1.0f);
        limit = -3.40282347e+38f;
    }
};

Volume_08a98664 DAT_08bf7d00;
Planes_08a98664 DAT_08bf7ca0((const Planes_08a98664 &)DAT_08bf7d00);
Planes_08a98664 DAT_08bf7c40((const Planes_08a98664 &)DAT_08bf7d00);
Planes_08a98664 DAT_08bf7be0((const Planes_08a98664 &)DAT_08bf7d00);
// differs: everything is inlined as in retail, but retail sets all lanes of the six planes (C000-C030, C100, C110) first and then stores
// them; here each plane is finished and stored on its own, and the counted loop needs one more saved register.
// tried: constructors that are always inlined (before that: called). Not tried: the six planes as locals that are copied as a whole.
// near miss from lane ad1229-v15 (unreviewed)
