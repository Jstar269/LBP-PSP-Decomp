/* LBPMATCH module=EBOOT.BIN start=0x088d6d08 end=0x088d6da8 symbol=FUN_088d6d08 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
extern "C" void FUN_088d469c(SelectionItem *self);
extern "C" void *memset(void *, int, unsigned);
extern "C" void FUN_088d6d08(StoredItem *self)
{
    FUN_088d469c(self);
    self->kind = 0;
    memset(&self->data, 0, sizeof(self->data));
    self->setTexts();
    self->texts[2].text = 0;
}
