/* LBPMATCH module=EBOOT.BIN start=0x08a49d18 end=0x08a49d88 symbol=FUN_08a49d18 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/helper_owner_08a4a018.h"

extern "C" void FUN_08a49d18(Obj_08a4a018 *self, int state)
{
    if (state == 1 || state == 2) {
        if (state != 2) {
            Item_08a42174 *item = self->item;
            self->second_count = item->second.finish - item->second.start;
            self->first_count = item->first.finish - item->first.start;
            self->unk_258 = item->unk_09;
        }
        self->root = self->parent ? self->parent : self;
    }
    self->state = state;
}
