/* LBPMATCH module=EBOOT.BIN start=0x088ffc50 end=0x088ffd6c symbol=FUN_088ffc50 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/resource_slot.h"

struct Res_088ffc50 {
    virtual void v0();
    virtual void v1();
    virtual void release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void setScale(float f);
    int rc;
    char unk_08[12];
    float scale;
};
struct Shape_088ffc50 {
    int unk_00[2];
    float size;
};
struct Costume_088ffc50 {
    char unk_00[128];
    SlotResource **mesh;
};
struct World_088ffc50 {
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17();
    virtual V4 position();
    char unk_04[584];
    int cam;
    char unk_250[1280];
    Costume_088ffc50 costume;
};
struct Screen_088ffc50 {
    char unk_00[36];
    Res_088ffc50 *front, *back;
    int unk_2c;
    unsigned char unk_30;
    float distance, size, unk_3c;
    V4 pos;
    unsigned char active;
    float unk_54, unk_58;
};

extern "C" {
extern World_088ffc50 *DAT_08bf7304;
void FUN_0891074c(Screen_088ffc50 *);
int FUN_08a50fbc();
void FUN_08a2f7f8(float, int, Res_088ffc50 **, char);
float FUN_088ff7e0(Screen_088ffc50 *, V4);

void FUN_088ffc50(Screen_088ffc50 *self)
{
    FUN_0891074c(self);
    FUN_08a50fbc();
    World_088ffc50 *world = DAT_08bf7304;
    Costume_088ffc50 *costume = &world->costume;
    self->front->setScale(0.0f);
    self->front->scale = 0.0f;
    {
        Res_088ffc50 *back = self->back;
        int cam = world->cam;
        if (back)
            back->rc++;
        FUN_08a2f7f8(0.1f, cam, &back, 0);
        if (back && --back->rc == 0)
            back->release();
    }
    SlotResource **mesh = costume->mesh;
    self->active = 1;
    SlotResource *slot = *mesh;
    self->distance = 0.0f;
    Shape_088ffc50 *shape = static_cast<Shape_088ffc50 *>(slot->payload);
    self->unk_30 = 0;
    float size = shape->size;
    self->size = size;
    self->unk_3c = 0.5f;
    self->unk_54 = 0.0f;
    self->unk_58 = 0.0f;
    self->pos = world->position();
    self->distance = FUN_088ff7e0(self, self->pos);
}
}
// Differs: only the schedule of the stores after the release (retail loads the vtable of world before the store to 52).
// Tried: 93 statement orders, 8 groupings.
// near miss from lane ad1229-v14 (unreviewed)
