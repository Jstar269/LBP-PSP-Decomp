/* LBPMATCH module=EBOOT.BIN start=0x08a5c384 end=0x08a5c408 symbol=FUN_08a5c384 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/scene_objects_08a3b458.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 zero_w(V4 v) { V4 r; __asm__("vzero.s %w0" : "=v"(r) : "0"(v)); return r; }

/* Follows the target with this id; the depth is the offset's own. */
extern "C" void FUN_08a5c384(Object_08a5c384 *o, int id)
{
    FUN_08a9d390(id);
    o->target_id = id;
    o->target = FUN_08a52bb8(FUN_08a50fbc(), &id);
    if (o->target) {
        V4 p = o->target->matrix.r[3];
        V4 d = o->offset;
        V4 z = lane_z(d);
        p = p + zero_w(d);
        o->v14(set_z(p, z), 1);
    }
}
