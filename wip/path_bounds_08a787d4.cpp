/* LBPMATCH module=EBOOT.BIN start=0x08a787d4 end=0x08a78898 symbol=FUN_08a787d4 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/thing_08a32d3c.h"

static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }

extern "C" {
void FUN_08a5f038(Big_08a782a0 *);

void FUN_08a787d4(Big_08a782a0 *o)
{
    FUN_08a5f038(o);
    Track_08a787d4 *track = &o->unk_0394;
    Path_08a787d4 *path = track->path;
    if (track->unk_1c && path) {
        Rows_08a32d3c m = o->v54();
        V4 at = m.r[3];
        V4 low = o->lower, high = o->upper;
        V4 d = one_w(VFPU(vsub_t)(path->segments[0].a, at));
        high = VFPU(vmax_q)(d, high);
        low = VFPU(vmin_q)(d, low);
        d = one_w(VFPU(vsub_t)(path->segments[path->count >> 1].a, at));
        high = VFPU(vmax_q)(d, high);
        low = VFPU(vmin_q)(d, low);
        d = one_w(VFPU(vsub_t)(path->segments[path->count - 1].a, at));
        high = VFPU(vmax_q)(d, high);
        low = VFPU(vmin_q)(d, low);
        o->upper = high;
        o->lower = low;
    }
}
}
// near miss: 28 words differ. Retail computes max before min and reads the function pointer into v1.
// Ruled out: real virtual calls. The orders of the sums and of min and max were not all tried.
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 28 words differed in the lane
