/* LBPMATCH module=EBOOT.BIN start=0x08a3b2c0 end=0x08a3b308 symbol=FUN_08a3b2c0 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"

static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" {
void FUN_08a3b088(SceneObject *);

void FUN_08a3b2c0(SceneObject *object, V4 position, unsigned char call_slot_58)
{
    object->matrix.r[3] = set_w(position, VFPU(vone_s)());
    if (call_slot_58)
        object->v22();
    FUN_08a3b088(object);
}
}
