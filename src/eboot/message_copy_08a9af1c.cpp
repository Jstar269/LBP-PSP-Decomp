/* LBPMATCH module=EBOOT.BIN start=0x08a9af1c end=0x08a9afac symbol=FUN_08a9af1c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), note revised by the lane's reader; MATCH-PENDING matching idiom: the kind of a Message is an enum and its argument a pointer for the order of the loads; exact match verified; names and types await human review. */
#include "lbp/message_queue_08a9af1c.h"

extern "C" Message *FUN_08a9af1c(Message *first, Message *last, Message *result)
{
    for (int n = last - first; n > 0; --n) {
        *result = *first;
        ++first;
        ++result;
    }
    return result;
}
