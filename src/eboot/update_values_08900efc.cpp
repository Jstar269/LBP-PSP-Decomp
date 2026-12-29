/* LBPMATCH module=EBOOT.BIN start=0x08900efc end=0x08901014 symbol=FUN_08900efc lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/game_world_088fb9d0.h"

struct Item_08900efc {
    char unk_00[20];
    float value;
};

struct Object_08900efc {
    char unk_00[64];
    Item_08900efc *unk_40, *unk_44, *unk_48, *unk_4c, *unk_50, *unk_54, *unk_58, *unk_5c;
    Item_08900efc *unk_60;
};

extern "C" {
void FUN_08910754(Object_08900efc *);
int FUN_088fafc0(Member_0890ac80 *, float *, float *);
float FUN_088f9624(AnimSet_088fb9d0 *, float);
float FUN_088f9670(AnimSet_088fb9d0 *, float);
float FUN_088f989c(AnimSet_088fb9d0 *, V4);
float FUN_088f98d4(AnimSet_088fb9d0 *, V4);
void FUN_088f956c(Item_08900efc **);

/* Takes the values of the nine items from the running game. */
void FUN_08900efc(Object_08900efc *o)
{
    FUN_08910754(o);
    FUN_08a50fbc();
    GameWorld *world = DAT_08bf7304;
    float side = 0.0f, angle = 0.0f;
    AnimSet_088fb9d0 *anims = &world->anims;
    if (FUN_088fafc0(&world->unk_400, &side, &angle)) {
        anims->angle = side * -90.0f;
        anims->rate = 0.2f;
        float a = FUN_088f9624(anims, angle);
        o->unk_5c->value = a;
        float b = FUN_088f9670(anims, angle);
        o->unk_58->value = b;
        float x = FUN_088f989c(anims, world->unk_6e0.unk_40);
        o->unk_40->value = x;
        o->unk_48->value = x;
        o->unk_50->value = x;
        world->unk_6b0 = x > 0.35f;
        float y = FUN_088f98d4(anims, world->unk_6e0.unk_40);
        o->unk_44->value = y;
        o->unk_4c->value = y;
        o->unk_54->value = y;
    }
    FUN_088f956c(&o->unk_60);
}
}
