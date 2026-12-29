/* LBPMATCH module=EBOOT.BIN start=0x08880d34 end=0x08880ec0 symbol=FUN_08880d34 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_slots_08880d34.h"

extern "C" {
int FUN_08883898(void);
int FUN_08882b34(void);
bool FUN_08880b0c(ResourceSlots_08880d34 *, ResourceSlot_08880d34 *, bool, int);
void FUN_08880270(RbTree *);
void FUN_088802ac(ResourceSlots_08880d34 *);
}

static inline bool hasResult() { return FUN_08883898() || FUN_08882b34(); }

static inline unsigned pendingCount(const RbTree *tree) { return tree->count; }

/* Updates every slot; the whole is complete when each one is and nothing is pending. */
extern "C" void FUN_08880d34(ResourceSlots_08880d34 *self)
{
    bool known = hasResult();
    bool all = true;
    for (int i = 0; i != 23; ++i) {
        ResourceSlot_08880d34 &slot = self->slots[i];
        if (slot.request.ptr && FUN_0887eef8) {
            bool done = FUN_08880b0c(self, &slot, known, i);
            all = (all && done);
        }
        ExtraSlot_08880d34 &extra = self->extra[i];
        if (extra.request.ptr && FUN_0887eef8 && !self->extra[i].ignored) {
            bool done = FUN_08880b0c(self, &extra, known, 23);
            all = (all && done);
        }
    }
    if (self->restart == 1) {
        FUN_08880270(&self->pending);
        if (self->complete)
            self->restart = 0;
    }
    if (pendingCount(&self->pending) && !self->slots[0].request.ptr)
        FUN_088802ac(self);
    self->complete = all && pendingCount(&self->pending) == 0;
}
