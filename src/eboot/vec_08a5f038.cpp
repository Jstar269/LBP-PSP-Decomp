/* LBPMATCH module=EBOOT.BIN start=0x08a5f038 end=0x08a5f0b4 symbol=FUN_08a5f038 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"

static inline __attribute__((always_inline)) V4 zero_w(V4 v) { V4 r; __asm__("vzero.s %w0" : "=v"(r) : "0"(v)); return r; }

struct Box_08a5f038 {
    char pad_00[48];
    V4 a, b;
};
struct Source_08a5f038 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual const Box_08a5f038 *box();
};
struct Object_08a5f038 : SceneObject {
    char pad_098[240];
    Source_08a5f038 *source;
    char pad_18c[84];
    V4 scale;
};

extern "C" void FUN_08a5f038(Object_08a5f038 *o)
{
    o->unk_10 = VFPU(vmul_q)(o->source->box()->a, zero_w(o->scale));
    V4 b = VFPU(vmul_q)(o->source->box()->b, zero_w(o->scale));
    V4 a = o->unk_10;
    o->unk_10 = VFPU(vmin_q)(a, b);
    o->unk_20 = VFPU(vmax_q)(a, b);
}
