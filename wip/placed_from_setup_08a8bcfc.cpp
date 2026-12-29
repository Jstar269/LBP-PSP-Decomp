/* LBPMATCH module=EBOOT.BIN start=0x08a8bcfc end=0x08a8bdd0 symbol=FUN_08a8bcfc lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/placed_object_08816ba8.h"
#include "lbp/rd4a_clearable.h"


/* A float in memory loaded into one lane of a register that keeps its other lanes. */
static inline __attribute__((always_inline)) V4 load_x(V4 v, const float &f) { __asm__("lv.s %x0, %1" : "+v"(v) : "m"(f)); return v; }
static inline __attribute__((always_inline)) V4 load_y(V4 v, const float &f) { __asm__("lv.s %y0, %1" : "+v"(v) : "m"(f)); return v; }
static inline __attribute__((always_inline)) V4 load_z(V4 v, const float &f) { __asm__("lv.s %z0, %1" : "+v"(v) : "m"(f)); return v; }
static inline __attribute__((always_inline)) V4 load_w(V4 v, const float &f) { __asm__("lv.s %w0, %1" : "+v"(v) : "m"(f)); return v; }

extern "C" const float DAT_08bab59c;   /* 1.0 */

struct Object_08a8bcfc;

struct Methods_08a8bcfc {
    void (*slots[22])();
    void (*frame_changed)(Object_08a8bcfc *);
};

struct Object_08a8bcfc {
    const Methods_08a8bcfc *vt;
    char pad_04[76];
    Frame frame;
    char pad_90[8];
    int unk_98;
    ClearableBlock setup;
};

extern "C" {
extern const Methods_08a8bcfc DAT_08bc95f8;
void FUN_08a3535c(Object_08a8bcfc *, int, int);
void FUN_08a556e8(ClearableBlock *);
void FUN_08a55714(ClearableBlock *, const ClearableBlock *);
void FUN_08811284(Frame *, float angle);
}

extern "C" void FUN_08a8bcfc(Object_08a8bcfc *self, int owner, const ClearableBlock *setup, int kind)
{
    V4 at;
    FUN_08a3535c(self, owner, kind);
    self->vt = &DAT_08bc95f8;
    self->unk_98 = 0;
    FUN_08a556e8(&self->setup);
    FUN_08a55714(&self->setup, setup);
    Frame frame;
    frame.m = VFPU(vmidt_q)();
    FUN_08811284(&frame, setup->unk_6c);
    at = load_x(at, self->setup.unk_54);
    at = load_y(at, self->setup.unk_58);
    at = load_z(at, self->setup.unk_5c);
    at = load_w(at, DAT_08bab59c);
    frame.rows[3] = at;
    self->frame.m = frame.m;
    self->vt->frame_changed(self);
}
// Near miss: Retail stores the fourth row to 48(sp) and reads it back for the member copy; here GCC forwards the register. With an
// asm `sv.q` for that store (left out as steering) 22 words still differ. The asm loads (`lv.s` into a lane) are what puts the row
// into C400.
// near miss from lane ad1229-v10 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 30 words differed in the lane
