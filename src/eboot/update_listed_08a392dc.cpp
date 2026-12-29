/* LBPMATCH module=EBOOT.BIN start=0x08a392dc end=0x08a3934c symbol=FUN_08a392dc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/listed_thing_08a392dc.h"

extern "C" void FUN_08a346e0(Obj_08a39aa8 *self, bool);

extern "C" void FUN_08a392dc(Obj_08a39aa8 *self, bool on)
{
    FUN_08a346e0(self, on);
    if (self->get_e4())
        FUN_08a8dc80(&FUN_08a50fbc()->sub_b7c, self);
}
