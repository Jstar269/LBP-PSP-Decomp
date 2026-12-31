/* LBPMATCH module=EBOOT.BIN start=0x08a4149c end=0x08a416b8 symbol=FUN_08a4149c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/scene_draw_08a31c54.h"
#include "lbp/resource_slot.h"

struct Object_08a4149c : SceneObject {
    virtual void v61();
    char unk_98[8];
    SceneMatrix unk_a0, unk_e0, unk_120;
    char unk_160[32];
    ResourceSlot unk_180, unk_184, unk_188, unk_18c;
    char unk_190[76];
    float unk_1dc;
};
extern "C" {
void FUN_08a34618(SceneObject *);
void FUN_08a40bac(ResourceSlot, ResourceSlot, ResourceSlot, ResourceSlot, const SceneMatrix &, const SceneMatrix &,
                  const SceneMatrix &, int type, float);
}

extern "C" void FUN_08a4149c(Object_08a4149c *self)
{
    if (cmdListSpace(DAT_08bdc188) <= 0x6000)
        return;
    FUN_08a34618(self);
    self->v61();
    if (isShown(self)) {
        float amount = 0.0f;
        if (self->type == 46 || self->type == 12)
            amount = self->unk_1dc;
        FUN_08a40bac(self->unk_180.ptr, self->unk_184.ptr, self->unk_188.ptr, self->unk_18c.ptr, self->unk_a0,
                     self->unk_e0, self->unk_120, self->type, amount);
    }
}
