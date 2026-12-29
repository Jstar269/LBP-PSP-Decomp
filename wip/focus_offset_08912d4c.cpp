/* LBPMATCH module=EBOOT.BIN start=0x08912d4c end=0x08912dd4 symbol=FUN_08912d4c lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }
struct Vector3 {
    float x, y, z;
};

struct Object {
    char pad_00[24];
    float unk_18;
    char pad_1c[8];
    Vector3 offset;
};

struct View {
    char pad_00[96];
    V4 unk_60;
};

struct Focus;

struct FocusVtable {
    void *slots_00[37];
    View *(*view)(Focus *);
};

struct Focus {
    const FocusVtable *vt;
    char pad_004[444];
    V4 offset;
    char pad_1d0[96];
    unsigned char unk_230;
};

static VFPU_INLINE void load3(V4 &u, const Vector3 &p)
{
    u = VFPU(set)(u, p.x, 0);
    u = VFPU(set)(u, p.y, 1);
    u = VFPU(set)(u, p.z, 2);
    u = VFPU(set)(u, 1.0f, 3);
}

extern "C" {
extern Focus *DAT_08bf7304;
void FUN_08a50fbc();

void FUN_08912d4c(Object *o)
{
    V4 u;
    FUN_08a50fbc();
    Focus *f = DAT_08bf7304;
    View *view = f->vt->view(f);
    o->offset.z = value(VFPU(vsub_s)(scalar(o->unk_18), move_z(view->unk_60)));
    f->unk_230 = 1;
    load3(u, o->offset);
    f->offset = u;
}
}
// Near miss. 25 words differ and ours is one word longer: retail keeps the unset vector in C400 across the call, ours copies it to C000 first.
// This is an open shape of docs VECTOR.md; no allowed form was found.
// near miss from lane ad1229-v06 (unreviewed)
