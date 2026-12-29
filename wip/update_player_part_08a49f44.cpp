/* LBPMATCH module=EBOOT.BIN start=0x08a49f44 end=0x08a4a018 symbol=FUN_08a49f44 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

struct Object_08a49f44 : SceneObject {
    char unk_98[436];
    int state;
};
extern "C" {
extern float DAT_08bdc1d0;
SceneObject * FUN_08a49868(Object_08a49f44 *self);
void FUN_08a49e54(Object_08a49f44 *self);
void FUN_08a49d88(Object_08a49f44 *self);
void FUN_08a497a0(Object_08a49f44 *self);
void FUN_08a72930(float dt, Object_08a49f44 *self);
}

extern "C" void FUN_08a49f44(Object_08a49f44 *self, float dt)
{
    if (!(self->unk_30 > DAT_08bdc1d0) && self->state != 3 && self->state != 2) {
        SceneObject * owner = FUN_08a49868(self);
        if (self->state == 0) {
            if (!owner) {
                if (!isFlagSet())
                    FUN_08a49d88(self);
                else
                    FUN_08a49e54(self);
            }
            FUN_08a497a0(self);
        } else if (!owner) {
            if (!isFlagSet())
                    FUN_08a49d88(self);
                else
                    FUN_08a49e54(self);
            FUN_08a497a0(self);
        }
    }
    FUN_08a72930(dt, self);
}
// Differs in 36 words (56/53): retail shares one call of 0x08a497a0 and tests the state with bnez; ours lays the two arms out separately. Sixteen arrangements were tried.
// near miss from lane ad1227-m19 (unreviewed)
