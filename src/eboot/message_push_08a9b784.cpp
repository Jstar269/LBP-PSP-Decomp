/* LBPMATCH module=EBOOT.BIN start=0x08a9b784 end=0x08a9b7d8 symbol=FUN_08a9b784 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_queue_08a9af1c.h"

extern "C" void FUN_08a9b784(MessageQueue *self, const Message &message)
{
    self->messages.push_back(message);
}
