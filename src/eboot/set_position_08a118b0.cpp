/* LBPMATCH module=EBOOT.BIN start=0x08a118b0 end=0x08a118dc symbol=FUN_08a118b0 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/placed_object_08a1139c.h"

static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" void FUN_08a118b0(PlacedObject *object, V4 position, bool notify)
{
    object->rows[3] = set_w(position, VFPU(vone_s)());
    if (notify)
        object->place_changed();
}
// The position becomes the last row of the matrix, with 1 in lane w.
