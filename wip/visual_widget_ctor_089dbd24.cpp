/* LBPMATCH module=EBOOT.BIN start=0x089dbd24 end=0x089dbdfc symbol=FUN_089dbd24 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Glide_089dbd24 {
    float value, rate;
    bool active;
    V4 unk_10, unk_20, unk_30;
    float (*curve)(float);
};

struct VisualWidget_089dbd24 {
    const void *vt;
    char pad_04[20];
    struct Visual_089dbd24 *visual;
    unsigned colour;
    short unk_20;
    float unk_24, unk_28, unk_2c;
    int unk_30;
    char pad_34[12];
    Glide_089dbd24 glide;
};

struct Visual_089dbd24 { char pad_00[8]; VisualWidget_089dbd24 *owner; };

extern "C" {
void FUN_089e099c(VisualWidget_089dbd24 *);
float FUN_08966c28(float);
extern const void *const DAT_08bc1a30[];
}

extern "C" void FUN_089dbd24(VisualWidget_089dbd24 *self, Visual_089dbd24 *visual, unsigned colour, short kind,
                             float a, float b, float c, float value)
{
    FUN_089e099c(self);
    Glide_089dbd24 *glide = &self->glide;
    glide->curve = FUN_08966c28;
    self->vt = DAT_08bc1a30;
    self->unk_24 = a;
    self->unk_28 = b;
    self->unk_2c = c;
    self->visual = visual;
    self->glide.value = value;
    visual->owner = self;
    self->colour = colour;
    self->unk_20 = kind;
    glide->rate = 1.0f;
    self->unk_30 = 0;
    glide->active = false;
    glide->unk_10 = VFPU(vzero_q)();
    glide->unk_20 = VFPU(vzero_q)();
    glide->unk_30 = VFPU(vzero_q)();
}
// Near miss: The store `sw zero,48(s0)` of unk_30 stands three instructions too early. About 580 statement orders and a float type
// for unk_30 were tried.
// near miss from lane ad1229-v10 (unreviewed)
