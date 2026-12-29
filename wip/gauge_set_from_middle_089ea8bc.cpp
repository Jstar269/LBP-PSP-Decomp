/* LBPMATCH module=EBOOT.BIN start=0x089ea8bc end=0x089ea928 symbol=FUN_089ea8bc lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (3 words differ); names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/gauge_089ea8bc.h"

static inline __attribute__((always_inline)) V4 zero_w(V4 v) { V4 r; __asm__("vzero.s %w0" : "=v"(r) : "0"(v)); return r; }

struct Box_089ea8bc {
    char pad_00[48];
    V4 lo, hi;
};

extern "C" {
int FUN_089ea80c(Gauge *gauge, const M4 *m, V4 point);

void FUN_089ea8bc(Gauge *gauge, const Box_089ea8bc *box, const int *id, const M4 *m)
{
    if (id && *id < 0)
        FUN_08a1fd7c(&gauge->meter, FUN_089ea80c(gauge, m, zero_w(VFPU(vscl_t)(VFPU(vadd_t)(box->lo, box->hi), scalar(0.5f)))));
    else
        FUN_08a1fd7c(&gauge->meter, 0);
}
}
// Only the order lui/lv.s 0.5 and vadd.t differs. The two calls of FUN_08a1fd7c (not one with a variable) at -O2 give retail's blocks. All orders of the four loads tried.
// near miss from lane ad1229-v04 (unreviewed)
