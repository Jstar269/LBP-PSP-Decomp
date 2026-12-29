/* LBPMATCH module=EBOOT.BIN start=0x088e0700 end=0x088e0738 symbol=FUN_088e0700 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
struct Lists_088e0700 {
    ListLink a;
    ListLink b;
    ListLink c;
    int unk_18;
    int unk_1c;
    unsigned flags : 3;
    unsigned unk_bits : 29;
};
inline void clearList(ListLink *list)
{
    list->next = list;
    list->prev = list;
}
extern "C" void FUN_088e0700(Lists_088e0700 *self)
{
    clearList(&self->a);
    clearList(&self->b);
    clearList(&self->c);
    self->unk_18 = 0;
    self->unk_1c = 0;
    self->flags = 0;
}
