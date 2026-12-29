/* LBPMATCH module=EBOOT.BIN start=0x08968e90 end=0x08968ecc symbol=FUN_08968e90 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/prim_state_08968e90.h"
#include "lbp/ge_write_089596cc.h"

extern "C" void FUN_08968e90(PrimState_08968e90 *self)
{
    PrimQueue_08968e90 *queue = &self->queue;
    CmdList *list = self->list;
    --queue->depth;
    queue->closed = true;
    ge_put(list, 0xe7000000);
    ge_put(list, 0x23000000);
}
