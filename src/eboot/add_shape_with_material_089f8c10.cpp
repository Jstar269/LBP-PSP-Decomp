/* LBPMATCH module=EBOOT.BIN start=0x089f8c10 end=0x089f8cc4 symbol=FUN_089f8c10 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/collision_broker_089f8ad4.h"

struct Material_089f8c10 {
    int unk_00;
    float unk_04;
    char unk_08[8];
    float unk_10;
};
struct Surface_089f8c10 {
    char unk_00[20];
    int material;
    float unk_18;
};
struct Body_089f8c10 {
    unsigned flags;
    char unk_04[176];
    unsigned unk_b4;
};
extern "C" Material_089f8c10 *FUN_089ed768(int index);
extern "C" void FUN_08a05de8(ShapeOwner_08a05258 *owner, Shape_08a05258 *shape);

/* Gives a shape the values of its material and adds it to its owner. */
extern "C" void FUN_089f8c10(void *, ShapeOwner_08a05258 *owner, Shape_08a05258 *shape, Body_089f8c10 *body, Surface_089f8c10 *surface, Material_089f8c10 *material)
{
    shape->unk_d4 = 0.0f;
    shape->unk_d0 = -surface->unk_18;
    if (!material)
        material = FUN_089ed768(surface->material);
    shape->unk_bc = material->unk_04;
    shape->material = surface->material;
    shape->unk_c0 = material->unk_10;
    if (shape->unk_c0 > 0.0f && !(body->flags & 0x40))
        body->unk_b4 |= 1;
    FUN_08a05de8(owner, shape);
}
