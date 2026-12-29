/* LBPMATCH module=EBOOT.BIN start=0x088d8180 end=0x088d8250 symbol=FUN_088d8180 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/rd4a_clearable.h"
#include "lbp/target_ids.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

extern "C" {
void FUN_08a556e8(ClearableBlock *);
char *FUN_08ba10e8(char *, const char *, unsigned);   /* strncpy */
void *memset(void *, int, unsigned);
void *FUN_08a9e838(unsigned);
void FUN_08a5a548(PA_08a35074 *, int id, const ClearableBlock *, int type);   /* constructor: PA_08a35074 is the base */
}

extern "C" PA_08a35074 *FUN_088d8180(void *, int id, const char *name, V4 at)
{
    ClearableBlock setup;
    FUN_08a556e8(&setup);
    setup.unk_00 = 0;
    setup.unk_54 = value(at);
    setup.unk_58 = value(lane_y(at));
    setup.unk_5c = value(lane_z(at));
    setup.unk_6c = 0.0f;
    if (name)
        FUN_08ba10e8(setup.name_04, name, sizeof(setup.name_04) - 1);
    else
        memset(setup.name_04, 0, sizeof(setup.name_04));
    PA_08a35074 *object = static_cast<PA_08a35074 *>(FUN_08a9e838(576));
    FUN_08a5a548(object, id, &setup, 16);
    object->v11();
    object->v12();
    return object;
}
