/* LBPMATCH module=EBOOT.BIN start=0x088d8f98 end=0x088d90bc symbol=FUN_088d8f98 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pooled_items_088d8f98.h"

struct Item_088d8f98 {
    char unk_00[5080];
    void reset() {}
};

/* Gives the items back and frees the pool. */
extern "C" void FUN_088d8f98(PooledItems_088d8f98<Item_088d8f98> *self)
{
    self->destroy();
}
