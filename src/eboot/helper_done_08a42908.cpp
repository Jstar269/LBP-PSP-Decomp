/* LBPMATCH module=EBOOT.BIN start=0x08a42908 end=0x08a42940 symbol=FUN_08a42908 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/helper_owner_08a4a018.h"

extern "C" void FUN_08a46198(Item_08a42174 *item);

extern "C" void FUN_08a42908(Obj_08a42ac0 *self)
{
    Obj_08a4a018 *owner = self->owner;
    if (owner) {
        owner->unk_2f8 = true;
        owner->helper = 0;
        if (owner->state != 3 && owner->state != 0)
            FUN_08a46198(owner->item);
    }
}
