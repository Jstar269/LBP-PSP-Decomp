/* LBPMATCH module=EBOOT.BIN start=0x08a3a4f8 end=0x08a3a6c0 symbol=FUN_08a3a4f8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_switch_08a39464.h"

/* The physics world: the count of the marks given out. */
struct Physics_08a3a4f8 {
    char unk_00[10276];
    int serial;
};
extern "C" {
extern Physics_08a3a4f8 *DAT_08be84a4;
void FUN_08a701d4(LinkObject *self);
void FUN_08a3a23c();
void FUN_08a06260(SceneBody *body);
void FUN_08a8e400(int *list, SceneBody *body, SwitchLink *owner);
}

/* Marks a body and everything on it, then calls 0x08a06260 for it. */
static inline void markBody(SceneBody *body, int serial)
{
    for (ListLink *node = body->shapes.head.next; node != &body->shapes.head; node = node->next)
        static_cast<ShapeNode *>(node)->shape->serial = serial;
    body->serial = serial;
    FUN_08a06260(body);
}

/* Slot 12: runs the base class's function, then gives each of the two bodies a mark of its own. */
extern "C" void FUN_08a3a4f8(SwitchLink *self)
{
    FUN_08a701d4(self);
    self->getFirst()->v23()->callback = FUN_08a3a23c;
    int serial = DAT_08be84a4->serial++;
    markBody(self->getSecond()->v23(), serial);
    markBody(self->getFirst()->v23(), serial);
    Global_08a50fbc *world = FUN_08a50fbc();
    FUN_08a8e400(&world->sub_b7c, self->getFirst()->v23(), self);
}
