/* LBPMATCH module=EBOOT.BIN start=0x08999e68 end=0x0899a0e0 symbol=FUN_08999e68 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#define CAPTIONED_RESOURCE_INLINE_ASSIGN
#include "lbp/captioned_resource_08989734.h"

struct View_08999e68;
extern View_08999e68 *DAT_08bf5e44;
extern "C" {
    void FUN_08999804(MessageSender *self, const MessageHandle &);
    void FUN_08999bbc(View_08999e68 *, const ResourceSlot &);
    void FUN_08999a64(View_08999e68 *, const int &);
}

extern "C" void FUN_08999e68(MessageSender *self, const MessageHandle &message)
{
    FUN_08999804(self, MessageHandle(message));
    if (eventOf(message)->id == 11000) {
        CaptionedResource item;
        item = captionedResourceOf(message);
        ResourceSlot resource(item.choice.resource.ptr);
        FUN_08999bbc(DAT_08bf5e44, ResourceSlot(resource.ptr));
        FUN_08999a64(DAT_08bf5e44, 0);
    }
}
