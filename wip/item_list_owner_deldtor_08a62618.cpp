/* LBPMATCH module=EBOOT.BIN start=0x08a62618 end=0x08a628b8 symbol=FUN_08a62618 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/item_list_owner_08a62380.h"

/* The deleting destructor. */
extern "C" void FUN_08a62618(ItemListOwner_08a62380 *self)
{
    self->~ItemListOwner_08a62380();
    operator delete(self);
}
// Differs: as in item_list_owner_dtor_08a62380.cpp.
// See item_list_owner_dtor_08a62380.cpp.
// near miss from lane ad1227-b04 (unreviewed)
