/* LBPMATCH module=EBOOT.BIN start=0x08a1d450 end=0x08a1d484 symbol=FUN_08a1d450 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp3a, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/value4_08a1d41c.h"

extern "C" void FUN_08a1d450(ElementList_08a1d41c *self, int index, const Value4_08a1d41c &value)
{
    if (self->count > index)
        self->elements[index].unk_1c = value;
}
// The base-first addu needs the store to go through a reference to the field: here the inline operator= of a 4-byte value class
// (a plain "unsigned &" to the field gives the same code). A direct member store builds the address late, offset first.
