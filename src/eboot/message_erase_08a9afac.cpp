/* LBPMATCH module=EBOOT.BIN start=0x08a9afac end=0x08a9b018 symbol=FUN_08a9afac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_queue_08a9af1c.h"

extern "C" Message *FUN_08a9afac(MessageVector *self, VectorIterator<Message> first, VectorIterator<Message> last)
{
    VectorIterator<Message> new_finish(FUN_08a9af1c(last.at, self->finish, first.at));
    ObjectVector<Message, void>::destroy(new_finish, self->end());
    self->finish = self->finish - (last - first);
    return first.at;
}
