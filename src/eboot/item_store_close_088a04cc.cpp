/* LBPMATCH module=EBOOT.BIN start=0x088a04cc end=0x088a0560 symbol=FUN_088a04cc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_store_0889dfe0.h"

extern "C" void FUN_088a04cc(void *, void **item)
{
    ItemStore_0889dfe0 &store = itemStore();
    if (*item) {
        store.backend->close();
        *item = 0;
    }
}
