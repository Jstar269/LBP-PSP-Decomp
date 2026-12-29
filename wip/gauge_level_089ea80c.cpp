/* LBPMATCH module=EBOOT.BIN start=0x089ea80c end=0x089ea864 symbol=FUN_089ea80c lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). The mfv in `first` is not one of these moves: see the end. */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }

struct Gauge_089ea80c {
    char unk_00[0x94];
    float thresholds[15];       /* +0x94 */
};
static inline float first(V4 v) { float f; __asm__ __volatile__("mfv %0, %x1" : "=d"(f) : "v"(v)); return f; }
extern "C" {
int FUN_089ea80c(const Gauge_089ea80c *gauge, const M4 *m, V4 v)
{
    float height = first(move_z(VFPU(vhtfm4_q)(*m, one_w(v))));
    int i;
    for (i = 0; i < 15; ++i)
        if (gauge->thresholds[i] < height)
            break;
    return 16 - i;
}
}

// near miss, NOT counted as EXACT:
// - The bytes of this source are EXACT, but it does not count: `first` writes mfv as an asm statement, which the lane rules do not allow because VFPU(get) covers mfv.
// - With value() the best is 3 of the words out of place (6 in place), at -O2, whatever the order of the statements.
// - So the original read a lane with a volatile asm statement here. dead_zone_088f98d4 is the second proof: retail reads the same lane twice.
// near miss from lane ad1229-v03 (unreviewed)
