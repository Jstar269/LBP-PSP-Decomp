/* LBPMATCH module=EBOOT.BIN start=0x08a6a998 end=0x08a6aad8 symbol=FUN_08a6a998 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v16, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/vfpu_words_08a095dc.h"
#include "lbp/scene_object_08a31c54.h"

struct Detector_08a6a998 : SceneObject {
    char pad_98[0x2e0 - 0x98];
    float radius;
    int group;
};

typedef List_088adcb8<SceneObject *> Objects_08a6a998;
extern "C" Objects_08a6a998 *FUN_08a8db9c(int *, int);

extern "C" void FUN_08a6a998(Detector_08a6a998 *self, int *active, float *amount)
{
    Objects_08a6a998 *objects = FUN_08a8db9c(&FUN_08a50fbc()->sub_b7c, self->group);
    float limit = self->radius * 0.8f;
    limit *= limit;
    for (Objects_08a6a998::iterator it = objects->begin(); it != objects->end(); ++it) {
        SceneObject *object = *it;
        if (object) {
            V4 position = object->v21().position;
            V4 delta = position - self->v21().position;
            delta = VFPU(insert)(delta, scalar_word(0.0f), 2);
            if (value(VFPU(vdot_p)(delta, delta)) < limit) {
                *active = 1;
                *amount = 1.0f;
                return;
            }
        }
    }
    *active = 0;
    *amount = 0;
}
