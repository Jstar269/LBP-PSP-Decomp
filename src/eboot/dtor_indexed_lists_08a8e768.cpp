/* LBPMATCH module=EBOOT.BIN start=0x08a8e768 end=0x08a8e898 symbol=FUN_08a8e768 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wd, Gemini 4 Neon), after src/eboot/destroy_indices_08a481dc.c; exact match verified; names and types await human review. */
#include "lbp/indexed_list_dtor.h"

extern "C" void FUN_08a8e768(IndexedListTable *self)
{
    self->~IndexedListTable();
}
