/* LBPMATCH module=EBOOT.BIN start=0x08a42ac0 end=0x08a42b60 symbol=FUN_08a42ac0 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/helper_owner_08a4a018.h"
#include "lbp/target_ids.h"

extern "C" int FUN_08a54530(Global_08a50fbc *world);

extern "C" void FUN_08a42ac0(Obj_08a4a018 *self)
{
    int id = FUN_08a54530(FUN_08a50fbc());
    FUN_08a9d390(id);     /* retail makes the text of the new id and drops it unused */
    self->helper_id = id;
    Obj_08a42ac0 *helper = new Obj_08a42ac0(self->helper_id);
    helper->owner = self;
    self->helper = helper;
    self->unk_2f8 = false;
}
