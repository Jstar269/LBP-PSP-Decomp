/* LBPMATCH module=EBOOT.BIN start=0x089ed044 end=0x089ed148 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool bss=0x08bf3680 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" float DAT_08bdbe3c[];

/* A point of the screen: x and y, the other lanes 0. */
struct Point_089ed044 {
    V4 v;
    Point_089ed044(const float &x, const float &y)
    {
        v = VFPU(vzero_q)();
        v = set_x(v, scalar(x));
        v = set_y(v, scalar(y));
    }
};

static inline float middle(int i) { return (DAT_08bdbe3c[i] + DAT_08bdbe3c[i + 1]) * 0.5f; }

template <class T> inline T dyn(T v) { return v; }

extern "C" {
extern const float DAT_08bc2848, DAT_08babce0; /* 80 and 40 */
}
float DAT_08bf36c0 = dyn(-3.40282347e+38f);
Point_089ed044 DAT_08bf36b0(0.0f, 20.0f);
Point_089ed044 DAT_08bf36a0(DAT_08bc2848, DAT_08babce0);
float DAT_08bf3684[5] = {middle(0), middle(1), middle(2), middle(3), middle(4)};
int DAT_08bf3680;
// Retail stores the first point before it builds the second one, and builds its 0 with `mtv zero`; ours goes through a register. Tried: the points from floats, from references, from vectors.
// near miss from lane ad1229-v13 (unreviewed)
