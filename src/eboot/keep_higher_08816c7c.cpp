/* LBPMATCH module=EBOOT.BIN start=0x08816c7c end=0x08816cbc symbol=FUN_08816c7c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/placed_object_08a1139c.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) int cmp_gt(V4 a, V4 b) { int r; __asm__("vcmp.s GT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

struct Owner_08816c7c { char pad_000[624]; PlacedObject *best; };

extern "C" void FUN_08816c7c(Owner_08816c7c *owner, PlacedObject *object)
{
    if (!owner->best) {
        owner->best = object;
        return;
    }
    V4 a = move_z(owner->best->rows[3]);
    V4 b = move_z(object->rows[3]);
    if (cmp_gt(b, a) & 32)
        owner->best = object;
}
