/* LBPMATCH module=EBOOT.BIN start=0x08a61d54 end=0x08a61ec8 symbol=FUN_08a61d54 lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/attachment_08a5ec9c.h"
#include "lbp/scene_draw_08a31c54.h"

struct Elements_08a61d54 : ElementList_08a1d41c {
    char pad_20[52];
    bool unk_54;
};
struct Visible_08a61d54 : AttachmentOwner_08a5ec9c {
    char pad_1d8[100];
    bool unk_23c;
};
extern "C" void FUN_08a5f610(Visible_08a61d54 *);

extern "C" void FUN_08a61d54(Visible_08a61d54 *self)
{
    if (cmdListSpace(DAT_08bdc188) <= 0x6000)
        return;
    if (isShown(self)) {
        if (self->v71())
            static_cast<Elements_08a61d54 *>(self->elements())->unk_54 = true;
        else
            static_cast<Elements_08a61d54 *>(self->elements())->unk_54 = false;
        FUN_08a5f610(self);
    }
    self->unk_23c = isShown(self);
}

// 93/93 words. The two visibility branches at +0xcc and +0xe0 use bnez instead of bnezl.
// The global load is in both delay slots. Tried bool and byte tests, branching and inline predicates, and alternate optimization profiles.
// near miss from lane ad1229-p14 (unreviewed)
