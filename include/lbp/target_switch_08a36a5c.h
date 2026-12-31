#ifndef LBP_TARGET_SWITCH_08A36A5C_H
#define LBP_TARGET_SWITCH_08A36A5C_H
/* How an Obj_08a36760 turns what it receives into the kind and value it hands to its targets. */
#include "lbp/target_ids.h"

extern "C" {
void FUN_08a37140(int *kind, float *value, bool reversed, int mode);
void FUN_08a371bc(int *kind, float *value, bool reversed, int mode);
void FUN_08a37238(int *kind, float *value, bool reversed, int mode);
}

static inline void convertSwitch(const Obj_08a36760 *self, int &kind, float &value)
{
    if (!self->unk_2f0) {
        FUN_08a37140(&kind, &value, self->reversed != 0, self->mode);
        FUN_08a371bc(&kind, &value, self->reversed != 0, self->mode);
    } else {
        FUN_08a37238(&kind, &value, self->reversed != 0, self->mode);
    }
}

static inline bool isSame(const Obj_08a36760 *self, int kind) { return self->kind == kind; }
static inline int getId(const Obj_08a36760 *self, int i) { return self->ids[i]; }

/* A kind that did not change, or any in mode 2, only reaches the targets when it is 4 or 5. */
static inline void setTargets(Obj_08a36760 *self, int kind, float value)
{
    if ((isSame(self, kind) || self->mode == 2) && kind != 4 && kind != 5)
        return;
    self->kind = kind;
    self->value = value;
    for (int i = 0; i < self->count; i++) {
        ListedTarget *target = FUN_08a52b38(FUN_08a50fbc(), getId(self, i));
        if (target)
            target->set(value, kind);
    }
}
/* The same for the other setter, without the check. */
static inline void sendTargets(Obj_08a36760 *self, int kind, float value)
{
    self->kind = kind;
    self->value = value;
    for (int i = 0; i < self->count; i++) {
        ListedTarget *target = FUN_08a52b38(FUN_08a50fbc(), getId(self, i));
        if (target)
            target->slot3(kind, value);
    }
}
/* Both steps on copies of the kind and the value. */
static inline void convertAndSend(Obj_08a36760 *self, int kind, float value)
{
    convertSwitch(self, kind, value);
    sendTargets(self, kind, value);
}
#endif
