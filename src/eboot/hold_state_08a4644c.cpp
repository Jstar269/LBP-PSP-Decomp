/* LBPMATCH module=EBOOT.BIN start=0x08a4644c end=0x08a46500 symbol=FUN_08a4644c lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); reviewed by a second agent of the same model (types and names); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"

struct StateObject : SceneObject { char pad_98[580]; int state; };
struct Hold {
    int unk_00;
    bool on, unk_05, unk_06, unk_07;
    char pad_08[12];
    StateObject *object;
    char pad_18[56];
    float timer, start_x;
    char pad_58[36];
    Body_08a0febc *body;
};

extern "C" void FUN_08a4644c(Hold *h)
{
    StateObject *object = h->object;
    switch (object->state) {
    case 0: {
        h->on = !h->on;
        h->timer = 0.7f;
        SceneMatrix at = object->v21();
        h->start_x = value(at.position);
        break;
    }
    case 1:
    case 2: {
        bool on = h->on;
        h->unk_05 = !on;
        h->body->velocity = VFPU(vzero_q)();
        h->unk_06 = on;
        break;
    }
    }
    h->unk_07 = false;
}
