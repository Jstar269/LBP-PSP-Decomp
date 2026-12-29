/* LBPMATCH module=EBOOT.BIN start=0x088a044c end=0x088a04cc symbol=FUN_088a044c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_store_0889dfe0.h"

extern "C" void FUN_088a044c(void *, void *item)
{
    itemStore().backend->select(item);
}
