/* LBPMATCH module=EBOOT.BIN start=0x08a62380 end=0x08a62618 symbol=FUN_08a62380 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/item_list_owner_08a62380.h"

/* The complete object destructor. */
extern "C" void FUN_08a62380(ItemListOwner_08a62380 *self)
{
    self->~ItemListOwner_08a62380();
}
// Differs: the two cold delete blocks stand in the other order, the source is loaded over self, and the list destructor does not read the first node again.
// Ruled out: three forms of the release, three of the list destructor, the table as an object with its two header words.
// near miss from lane ad1227-b04 (unreviewed)
