/* LBPMATCH module=EBOOT.BIN start=0x08994218 end=0x089943c8 symbol=FUN_08994218 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/resource_pair_0898904c.h"

struct Screen_08994218 : MessageSender {
    int unk_0c[5];
    int state;
    ResourceSlot resource;

    bool in_state(int which) const { return state == which; }
};
extern "C" void FUN_08993c6c(Screen_08994218 *self, int, const ResourceSlot &, const char *name);

extern "C" void FUN_08994218(Screen_08994218 *self, const MessageHandle &message)
{
    self->state = eventOf(message)->id;
    if (self->in_state(10000) || self->in_state(10001)) {
        EventResourcePair pair(static_cast<EventResourcePairMessage *>(message.message)->pair);
        self->resource = pair.second;
        FUN_08993c6c(self, pair.mode, ResourceSlot(pair.first.ptr), pair.name);
        FUN_089745b8(self, MessageHandle(message));
    }
}
