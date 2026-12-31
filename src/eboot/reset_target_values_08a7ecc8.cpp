/* LBPMATCH module=EBOOT.BIN start=0x08a7ecc8 end=0x08a7ed8c symbol=FUN_08a7ecc8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/group_targets_08a7ecc8.h"

extern float DAT_08bdc1cc;
extern float DAT_08bdc1d0;
extern "C" void FUN_08a34d40(GroupTargets_08a7ecc8 *);

extern "C" void FUN_08a7ecc8(GroupTargets_08a7ecc8 *self)
{
    for (int i = 0; i < self->count; ++i) {
        GroupObject_08a740d4 *target = FUN_08a52bb8(FUN_08a50fbc(), &self->keys[i]);
        if (!target)
            continue;
        bool inRange = target->value > DAT_08bdc1d0 && target->value <= DAT_08bdc1cc;
        if (!inRange)
            target->ops->setValue(target, 0.0f);
    }
    FUN_08a34d40(self);
}
