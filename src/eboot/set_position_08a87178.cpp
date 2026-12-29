/* LBPMATCH module=EBOOT.BIN start=0x08a87178 end=0x08a871d8 symbol=FUN_08a87178 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/scene_object_08a3b308.h"

static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

/* Derived from PlacedObject: the vtable at 0x08bc8fa8 has FUN_08a3b308 in slot 13 and this function in slot 14. */
struct Object_08a87178 : PlacedObject {
    char pad_1e0[16];
    V4 unk_1f0;              /* +496 */
};

extern "C" {
void FUN_08a87178(Object_08a87178 *o, V4 position, bool notify)
{
    o->unk_50.col[3] = set_w(position, VFPU(vone_s)());
    if (notify)
        o->matrix_changed();
    FUN_08a3b088(o);
    o->unk_1f0 = position;
}
}
