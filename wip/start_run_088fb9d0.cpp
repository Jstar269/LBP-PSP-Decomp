/* LBPMATCH module=EBOOT.BIN start=0x088fb9d0 end=0x088fbb20 symbol=FUN_088fb9d0 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"

struct Shared_088fb9d0 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
};
struct SharedRef_088fb9d0 {
    Shared_088fb9d0 *object;
    SharedRef_088fb9d0(const SharedRef_088fb9d0 &other) : object(other.object)
    {
        if (object)
            ++object->refs;
    }
    ~SharedRef_088fb9d0()
    {
        if (object && --object->refs == 0)
            object->destroy();
    }
};
struct Tween_088fb9d0 {
    int unk_00;
    int time;
    float value;
    int unk_0c;
    void reset()
    {
        unk_0c = 1;
        time = 0;
        value = 1.0f;
    }
};
struct Model_088fb9d0 {
    char unk_00[12];
    int animation;
};
struct Runner_088fb9d0 {
    char unk_00[28];
    Model_088fb9d0 *model;
    char unk_20[60];
    SharedRef_088fb9d0 camera_target;
    char unk_60[4];
    float speed;
    bool unk_68, unk_69;
    int unk_6c;
    bool unk_70, unk_71;
    int unk_74, unk_78, unk_7c, unk_80;
    char unk_84[4];
    int unk_88;
    int animations[10][3];
    Tween_088fb9d0 first, second;
    int unk_124;
};
extern "C" void FUN_0891074c(Runner_088fb9d0 *);
extern "C" void FUN_08a2f7f8(Camera_088fb9d0 *, const SharedRef_088fb9d0 &target, bool, float seconds);

extern "C" void FUN_088fb9d0(Runner_088fb9d0 *runner)
{
    FUN_0891074c(runner);
    FUN_08a50fbc();
    GameWorld *world = DAT_08bf7304;
    AnimSet_088fb9d0 *anims = &world->anims;
    runner->unk_6c = 8;
    int mode = anims->mode;
    int animation = anims->entries[runner->animations[world->row][world->column]];
    runner->model->animation = animation;
    runner->unk_68 = true;
    runner->speed = 10.0f;
    runner->unk_74 = 0;
    runner->unk_78 = 0;
    runner->unk_7c = 0;
    runner->unk_80 = 0;
    runner->first.reset();
    runner->second.reset();
    runner->unk_69 = false;
    runner->unk_70 = false;
    runner->unk_71 = false;
    runner->unk_124 = 0;
    float seconds = mode == 2 ? 0.1f : 0.2f;
    FUN_08a2f7f8(world->camera, SharedRef_088fb9d0(runner->camera_target), true, seconds);
    runner->unk_88 = 0;
}
// Register names a1, a2, v1 of the pointers and of the constant 1, and the order of six stores. Ruled out: 170 single
// moves and swaps, 150 random orders of the twelve stores (best 18 words), five orders inside reset().
// near miss from lane ad1227-m16 (unreviewed)
