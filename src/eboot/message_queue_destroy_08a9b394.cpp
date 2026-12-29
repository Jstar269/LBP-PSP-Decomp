/* LBPMATCH module=EBOOT.BIN start=0x08a9b394 end=0x08a9b400 symbol=FUN_08a9b394 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_queue_08a9af1c.h"

extern "C" void FUN_08a9b288(MessageQueue *self);

extern "C" void FUN_08a9b394(MessageQueue *self)
{
    FUN_08a9b288(self);
    self->messages.release();
    FilterNode *node = self->first;
    while (node != self->end()) {
        FilterNode *next = node->next;
        FUN_08a9e0cc(node);
        node = next;
    }
}
