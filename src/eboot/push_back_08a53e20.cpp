/* LBPMATCH module=EBOOT.BIN start=0x08a53e20 end=0x08a53e74 symbol=FUN_08a53e20 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/vector_push_back_0889ad00.h"

struct Owner_08a53e20 {
    char unk_00[2888];
    VectorStorage<unsigned> items;
};
extern "C" void FUN_08a51abc(VectorStorage<unsigned> *, unsigned *, const unsigned &);

extern "C" void FUN_08a53e20(Owner_08a53e20 *self, unsigned value)
{
    pushBack<unsigned, FUN_08a51abc>(self->items, value);
}
