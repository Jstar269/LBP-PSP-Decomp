/* LBPMATCH module=EBOOT.BIN start=0x0891328c end=0x08913330 symbol=FUN_0891328c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) int cmp_gt(V4 a, V4 b) { int r; __asm__("vcmp.s GT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

struct Points_0891328c {
    unsigned char count;
    V4 *items;              /* +0x04 */
    V4 rightmost;           /* +0x10 */
    unsigned char owned;    /* +0x20 */
};

static inline const V4 &farther_right(const V4 &a, const V4 &b)
{
    return cmp_gt(b, a) & 32 ? b : a;
}

extern "C" {
void FUN_08a9df6c(void *);

void FUN_0891328c(Points_0891328c *o, V4 *items, unsigned char count)
{
    if (o->owned) {
        FUN_08a9df6c(o->items);
        o->owned = 0;
    }
    o->items = items;
    o->count = count;
    for (int i = 0; i < count; ++i) {
        V4 item = items[i];
        o->rightmost = farther_right(item, o->rightmost);
    }
}
}
// Near miss, 28 words differ. What differs: the choice between the two points: retail puts the address of the member in a1 before the loop and uses `move a3,sp; movn a3,a1,v0`; ours has a movz.
// Tried without success: an inline function that returns the reference or picks through a pointer, a loop in the function or in an inline member, *from++ and from[i].
// near miss from lane ad1229-v07 (unreviewed)
