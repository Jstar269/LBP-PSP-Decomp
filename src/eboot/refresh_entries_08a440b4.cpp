/* LBPMATCH module=EBOOT.BIN start=0x08a440b4 end=0x08a4413c symbol=FUN_08a440b4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the loops compare the pointers inside the iterators (with != of the iterators the first compare has its operands the other way round); names and types await human review. */
#include "lbp/helper_owner_08a4a018.h"

extern "C" void FUN_08a4976c(Entry_08a4976c *entry);

extern "C" void FUN_08a440b4(Item_08a42174 *self)
{
    typedef ItemIterator<Entry_08a4976c> Iterator;
    for (Iterator it = self->first.begin(); it.at != self->first.end().at; ++it)
        FUN_08a4976c(*it);
    for (Iterator it = self->second.begin(); it.at != self->second.end().at; ++it)
        FUN_08a4976c(*it);
}
