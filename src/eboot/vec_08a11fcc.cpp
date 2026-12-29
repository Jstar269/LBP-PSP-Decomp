/* LBPMATCH module=EBOOT.BIN start=0x08a11fcc end=0x08a11ff4 symbol=FUN_08a11fcc lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_w(V4 v) { V4 r; __asm__("vmov.s %x0, %w1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Object_08a11fcc {
    virtual void unk_v00();
    virtual void unk_v04();
    virtual void unk_v08();
    virtual void unk_v0c();
    virtual void unk_v10();
    virtual void unk_v14();
    virtual void unk_v18();
    virtual void unk_v1c();
    virtual void unk_v20();
    virtual void unk_v24();
    virtual void unk_v28();
    virtual void unk_v2c();
    virtual void unk_v30();
    virtual void unk_v34();
    virtual void unk_v38(bool flag, V4 v);

    char pad_04[124];
    V4 unk_80;
};

/* Only the lanes x and y of the given vector are used. */
extern "C" void FUN_08a11fcc(Object_08a11fcc *self, bool flag, V4 v)
{
    V4 old = self->unk_80;
    V4 w = lane_w(old);
    V4 z = move_z(old);
    v = set_z(v, z);
    v = set_w(v, w);
    self->unk_v38(flag, v);
}
