/* LBPMATCH module=EBOOT.BIN start=0x08a9b1e0 end=0x08a9b220 symbol=FUN_08a9b1e0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_queue_08a9af1c.h"

extern "C" Message *FUN_08a9b1e0(Message *first, Message *last, Message *result)
{
    return ObjectVector<Message, void>::copy_inline(first, last, result);
}
