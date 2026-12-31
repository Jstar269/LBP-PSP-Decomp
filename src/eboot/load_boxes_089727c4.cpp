/* LBPMATCH module=EBOOT.BIN start=0x089727c4 end=0x08972a54 symbol=FUN_089727c4 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/owner_08971de4.h"
#include "lbp/resource_slot.h"
#include "lbp/text_concat.h"

extern "C" {
    void FUN_089f1a64(int);
    int FUN_089f19c0(int);
    Text FUN_089714f0(Owner_08971de4 *, int);
    SlotResource *FUN_08aaaa80(void *, const Text &);
    void FUN_08975b94(LabelStyle *, const ResourceSlot &, float);
}
inline SlotResource *findResource(const Text &path) { return FUN_08aaaa80(DAT_08be84a8, path); }
inline LabelStyle *newBox(const ResourceSlot &resource, float value)
{
    LabelStyle *box = new LabelStyle;
    FUN_08975b94(box, resource, value);
    return box;
}

/* Loads the two pictures again after their names changed; the first stands in for a missing second one. */
extern "C" void FUN_089727c4(Owner_08971de4 *self)
{
    FUN_089f1a64(8);
    if (self->boxes_changed) {
        ResourceSlot first(findResource(FUN_089714f0(self, 0)));
        ResourceSlot second(findResource(FUN_089714f0(self, 1)));
        self->flags &= ~1;
        for (int i = 0; i < 2; i++) {
            if (self->styles[i]) {
                delete self->styles[i];
                self->styles[i] = 0;
            }
        }
        self->styles[0] = newBox(ResourceSlot(first.ptr), 1.0f);
        if (second.ptr) {
            self->styles[1] = newBox(ResourceSlot(second.ptr), 1.0f);
        } else {
            self->flags |= 1;
            self->styles[1] = newBox(ResourceSlot(first.ptr), 1.33333f);
        }
        self->boxes_changed = false;
    }
    FUN_089f19c0(8);
}
