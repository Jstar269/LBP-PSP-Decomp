/* LBPMATCH module=EBOOT.BIN start=0x0896a070 end=0x0896a0e4 symbol=FUN_0896a070 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/begin_prims_08969ffc.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the address is read as a union member (keeps the first store of the cursor); names and types await human review. */
#include "lbp/prim_state_08968e90.h"
#include "lbp/ge_write_089596cc.h"

extern "C" void FUN_08969dac(PrimState_08968e90 *self);

extern "C" void FUN_0896a070(PrimState_08968e90 *self)
{
    FUN_08969dac(self);
    CmdList *list = self->list;
    self->count = 0;
    ge_put(list, 0x12000102);
    unsigned vertices = self->vertices.address;
    ge_put(list, ge_base(vertices));
    ge_put(list, ge_vertices(vertices));
}
