/* LBPMATCH module=EBOOT.BIN start=0x088f8a44 end=0x088f8a64 symbol=FUN_088f8a44 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/transfer_queue_088f4a64.h"

inline void answered(TransferQueue_088f862c *queue)
{
    --queue->waiting;
    FUN_088f8960(queue);
}

extern "C" void FUN_088f8a44()
{
    answered(&DAT_08beee0c->transfers);
}
