/* LBPMATCH module=EBOOT.BIN start=0x08a31d7c end=0x08a31dc8 symbol=FUN_08a31d7c lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"

static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

class Object_08a31d7c : public SceneObject {
public:
    char unk_98[0x198];
    char unk_230;
};

extern "C" {
void FUN_08a31d7c(Object_08a31d7c *object, V4 position, unsigned char call_slot_58)
{
    object->matrix.r[3] = set_w(position, VFPU(vone_s)());
    if (call_slot_58)
        object->v22();
    object->unk_230 = 1;
}
}
