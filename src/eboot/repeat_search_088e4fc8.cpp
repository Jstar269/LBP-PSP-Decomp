/* LBPMATCH module=EBOOT.BIN start=0x088e4fc8 end=0x088e5170 symbol=FUN_088e4fc8 lang=c++ rodata=0x08bb4870 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/search_state_088e3540.h"
extern "C" void FUN_088e40c0(Dat08beed8c *self, const TextKey20 *owner, int arg);

/* Starts the search again, by owner or by text, while its answer is on the screen. */
extern "C" bool FUN_088e4fc8(Dat08beed8c *self)
{
    if (hasProfiles(self->last.kind)) {
        if (self->search.kind == 16)
            FUN_088e40c0(self, self->source, 1);
        else if (self->search.kind == 17) {
            const TextKey20 *owner = self->source;
            if (FUN_088e3e74(self, 14, 1, DAT_08bb440c)) {
                setOwner(self, owner);
                sendSearch(self);
            }
        } else
            return false;
        DAT_08beed14->unk_1ce = true;
        return true;
    }
    return false;
}
