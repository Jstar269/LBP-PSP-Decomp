/* LBPMATCH module=EBOOT.BIN start=0x08a3dbe4 end=0x08a3dd0c symbol=FUN_08a3dbe4 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/region_08a3dac8.h"

static inline __attribute__((always_inline)) V4 zero_w(V4 v) { V4 r; __asm__("vzero.s %w0" : "=v"(r) : "0"(v)); return r; }

struct RegionInfo_08a3dbe4 {
    char unk_00[116];
    float unk_74, unk_78, unk_7c;
    float x, y, z;
    float unk_8c, unk_90;
    float unk_94;
    float width, height, disabled, unk_a4;
};

extern "C" {
extern char DAT_08bc4a80[];
void FUN_08a6b124(Region_08a3dac8 *, void *, const RegionInfo_08a3dbe4 *, unsigned char, int);
void FUN_08a5b3c4(V4 *);
void FUN_08a3d728(Region_08a3dac8 *);
}

static inline V4 vec3(float x, float y, float z)
{
    V4 v = VFPU(vzero_s)();
    v = VFPU(set)(v, x, 0);
    v = VFPU(set)(v, y, 1);
    v = VFPU(set)(v, z, 2);
    return v;
}

extern "C" void FUN_08a3dbe4(Region_08a3dac8 *self, void *owner, const RegionInfo_08a3dbe4 *info)
{
    FUN_08a6b124(self, owner, info, 1, 9);
    self->vtable = DAT_08bc4a80;
    self->disabled = 0;
    self->unk_24d = 0;
    FUN_08a5b3c4(&self->angles);
    self->half_width = 0.0f;
    self->half_height = 0.0f;
    self->angles = zero_w(vec3(info->unk_78 * 0.0174532905f, info->unk_7c * 0.0174532905f, info->unk_a4));
    self->moving = 0;
    self->entered = 0;
    self->origin = vec3(info->x, info->y, info->z);
    self->offset = VFPU(vsub_t)(vec3(info->x, info->y, info->z), self->pos);
    self->unk_250 = info->unk_74;
    self->half_width = info->width * 0.5f;
    self->half_height = info->height * 0.5f;
    if (info->disabled != 0.0f) {
        self->disabled = 1;
        self->unk_24d = 1;
    }
    self->unk_2a4 = info->unk_8c;
    self->unk_2a8 = info->unk_90;
    FUN_08a3d728(self);
}
// Differs: retail computes the angles in $f3 and $f0 before the constant 0.5f and stores 588 with a plain bc1t.
// Tried: Os and O2, 52 statement orders.
// near miss from lane ad1229-v14 (unreviewed)
