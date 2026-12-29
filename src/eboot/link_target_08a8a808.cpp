/* LBPMATCH module=EBOOT.BIN start=0x08a8a808 end=0x08a8a8e8 symbol=FUN_08a8a808 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_object_08a54f2c.h"

struct Linker_08a8a808 : SceneObject {
    int value;                      /* +0x98 */
    int state;
    int unk_a0;
    float unk_a4;
    char unk_a8[12];
    int target_id, source_id;       /* +0xb4, +0xb8 */
};
typedef List_088adcb8<CollisionShape *>::iterator AttachedIterator;
extern "C" {
    void *FUN_089f683c();
    void FUN_089f63e4(void *text, int owner, int value);
    void FUN_08a6afe4(SceneObject *object, int value);
    void FUN_08a6afec(SceneObject *object, int value);
    void FUN_08a6aff4(SceneObject *object, int value);
}

/* Marks every object of the source's body, shows the value and prepares the target. */
extern "C" void FUN_08a8a808(Linker_08a8a808 *self)
{
    self->state = 3;
    self->unk_a4 = 0.25f;
    SceneBody *body = FUN_08a52bb8(FUN_08a50fbc(), &self->source_id)->v23();
    for (AttachedIterator it(body->shapes.head.next); it != AttachedIterator(&body->shapes.head); ++it)
        (*it)->flags |= 0x200;
    body->flags |= 0x200;
    FUN_089f63e4(FUN_089f683c(), self->unk_04, self->value);
    SceneObject *target = FUN_08a52bb8(FUN_08a50fbc(), &self->target_id);
    FUN_08a6afe4(target, 8);
    FUN_08a6afec(target, 8);
    FUN_08a6aff4(target, 8);
}
