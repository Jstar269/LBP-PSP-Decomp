/* LBPMATCH module=EBOOT.BIN start=0x089fd5e8 end=0x089fd684 symbol=FUN_089fd5e8 lang=c++ asm=vfpu cc=gcc404u-O2 rodata=0x08bab5c8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/polygon_089fd5e8.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

extern "C" {
void FUN_089fd5e8(Polygon_089fd5e8 *o)
{
    o->area = 0.0f;
    for (unsigned int i = 0; i < o->count; ++i)
        o->area += value(move_z(VFPU(vcrsp_t)(point2(o->unk_fc[i]), point2(o->unk_fc[(i + 1) % o->count]))));
    o->area = 0.5f * o->area;
}
}
// Near miss, 36 words differ. What differs: one instruction too many: in the exit for count == 0 ours reads the area back (`lwc1 $f1,200(a0)`), retail uses the zero it still has in $f1; every later word is shifted by it.
// Tried without success: for, while, do-while behind a test, a reference to the area, the count in a local, `*=` and a plain product; a sum kept in a local (the zero case is then folded: 39 words).
// near miss from lane ad1229-v07 (unreviewed)
