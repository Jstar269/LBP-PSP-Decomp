/* LBPMATCH module=EBOOT.BIN start=0x0896fea8 end=0x0896ff0c symbol=FUN_0896fea8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: the test reads the message through the member, the result through a local; names and types await human review. */
#include "lbp/ui_hub_0896f07c.h"

static inline int messageId(const MessageHandle &message)
{
    return static_cast<HubEvent *>(message.message)->id;
}
/* The kept message with this id, or an empty handle. */
extern "C" MessageHandle FUN_0896fea8(Dat08bf03b8 *hub, int id)
{
    unsigned count = hub->messages.finish - hub->messages.start;
    const MessageHandle *messages = hub->messages.start;
    for (unsigned i = 0; i < count; ++i) {
        if (messageId(hub->messages.start[i]) == id)
            return messages[i];
    }
    return MessageHandle();
}
