/* LBPMATCH module=EBOOT.BIN start=0x08a9b0c8 end=0x08a9b168 symbol=FUN_08a9b0c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_queue_08a9af1c.h"

inline unsigned messageCount(const MessageVector &messages) { return messages.finish - messages.start; }
inline Message *messageAt(MessageVector &messages, unsigned i) { return &messages.start[i]; }

extern "C" void FUN_08a9b0c8(MessageQueue *self)
{
    for (unsigned i = 0; i < messageCount(self->messages); ++i)
        for (FilterNode *node = self->first; node != self->end(); node = node->next)
            FUN_08a9b030(node->filter, messageAt(self->messages, i));
    self->messages.clear();
}
