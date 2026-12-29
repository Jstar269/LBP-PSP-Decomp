/* LBPMATCH module=EBOOT.BIN start=0x08a491e0 end=0x08a49318 symbol=FUN_08a491e0 lang=c++ asm=vfpu cc=gcc404u-Os rodata=0x08bc59b4 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
#include "lbp/vfpu_words_08a095dc.h"

struct Corner_08a491e0 {
    V4 v;
    VFPU_INLINE Corner_08a491e0() {}
};

static VFPU_INLINE V4 corner(V4 x, V4 y)
{
    V4 v = VFPU(vzero_q)();
    v = set_x(v, x);
    return set_y(v, y);
}

extern "C" {
extern float DAT_08bdc3b0, DAT_08bdc3b4;
extern int DAT_08bdc3a8;
void FUN_08a48f90(void *, int, int, Corner_08a491e0 *, int, float, float, float);
void FUN_08a48a88(void *, int, float, float);

void FUN_08a491e0(void *owner, int number, unsigned char shaped)
{
    if (shaped) {
        Corner_08a491e0 *corners = new Corner_08a491e0[4];
        V4 left = scalar(0.00533660594f);
        V4 low = scalar(-0.0728685707f);
        V4 right = scalar(0.0378629602f);
        V4 high = scalar(0.0438778587f);
        V4 inner_left = scalar(-0.0376446694f);
        V4 inner_right = scalar(-0.00569912791f);
        corners[0].v = corner(left, scalar_copy(low));
        corners[1].v = corner(right, scalar_copy(high));
        corners[2].v = corner(inner_left, high);
        corners[3].v = corner(inner_right, low);
        FUN_08a48f90(owner, number, DAT_08bdc3a8, corners, 4, DAT_08bdc3b4, DAT_08bdc3b0, 0.0f);
    } else {
        FUN_08a48a88(owner, number, DAT_08bdc3b4, DAT_08bdc3b0);
    }
}
}
// differs: retail loads the six scalars first and fills the four corners in registers; here each corner is built on its own.
// ruled out: scalars named first, copied y scalars, a counted constructor loop.
// near miss from lane ad1229-v15 (unreviewed)
