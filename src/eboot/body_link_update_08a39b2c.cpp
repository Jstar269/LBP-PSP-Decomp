/* LBPMATCH module=EBOOT.BIN start=0x08a39b2c end=0x08a39cb4 symbol=FUN_08a39b2c lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

struct BodyLink_08a39b2c : LinkObject {
    float unk_ec;
    float unk_f0;
};
extern "C" {
extern float DAT_08bdc1d4;
void FUN_08a6fc3c(SceneObject *self, float dt);
void FUN_08a06260(SceneBody *body);
}
static inline SceneBody *getBody(SceneObject *object) { return object->v23(); }

extern "C" void FUN_08a39b2c(BodyLink_08a39b2c *self, float dt)
{
    FUN_08a6fc3c(self, dt);
    float change = self->unk_f0 - self->unk_ec;
    self->unk_f0 = DAT_08bdc1d4;
    self->unk_ec += change * 0.75f;
    int first_value = getBody(self->getFirst())->serial;
    if (first_value != getBody(self->getSecond())->serial) {
        SceneBody *body = getBody(self->getFirst());
        int value = getBody(self->getSecond())->serial;
        ListLink *node = body->shapes.head.next;
        ListLink *end = &body->shapes.head;
        for (; node != end; node = node->next)
            static_cast<ShapeNode *>(node)->shape->serial = value;
        body->serial = value;
        FUN_08a06260(body);
    }
}
