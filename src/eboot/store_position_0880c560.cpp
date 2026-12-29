/* LBPMATCH module=EBOOT.BIN start=0x0880c560 end=0x0880c5ec symbol=FUN_0880c560 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/matrix_object_0880c560.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }

struct Object {
    float x, y;
    char pad_08[244];
    unsigned char active;
};

extern "C" {
void *FUN_08a50fbc();
extern MatrixObject *DAT_08bf7304;

void FUN_0880c560(Object *o)
{
    if (FUN_08a50fbc() && o->active) {
        V4 v = VFPU(vzero_q)();
        if (FUN_08a50fbc()) {
            FUN_08a50fbc();
            MatrixObject *f = DAT_08bf7304;
            if (f) {
                MatrixRows m = f->matrix();
                v = m.rows[3];
            }
        }
        o->x = value(v);
        o->y = value(lane_y(v));
    }
}
}
