/* LBPMATCH module=EBOOT.BIN start=0x08a76ecc end=0x08a76fb8 symbol=FUN_08a76ecc lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/swept_shape_08a76de8.h"
struct Shape_08a76ecc : SweptShape {
    char unk_b8[40];
    int unk_e0, unk_e4;
    char unk_e8[16];
    ShapeBody *body;
};
extern "C" const char DAT_08bca3a8[];

extern "C" void FUN_08a76ecc(Shape_08a76ecc *self, int a1, int a2, const ShapePose *pose, unsigned char fixed,
                             ShapeOwner *const *owner, float width, float height, float depth)
{
    FUN_08a0ae2c(self, a1, a2, fixed, owner, depth);
    self->unk_a8 = 2;
    self->flags &= ~6u;
    self->width = width;
    self->height = height;
    self->unk_a4 = 2;
    self->bottom = -depth;
    self->kind = 14;
    self->vtable = DAT_08bca3a8;
    self->unk_94 = 0;
    self->unk_98 = 0;
    self->unk_9c = 0;
    self->unk_ac = 0;
    self->unk_88 = 0;
    self->unk_e4 = 0;
    self->unk_e0 = 0;
    ShapeBody *body = static_cast<ShapeBody *>(FUN_08a9e838(96));
    FUN_08a0d1c4(body, pose, 0.005f);
    self->body = body;
    self->kind = 18;
}
