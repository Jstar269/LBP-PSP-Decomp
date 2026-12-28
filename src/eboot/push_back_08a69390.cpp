/* LBPMATCH module=EBOOT.BIN start=0x08a69390 end=0x08a693e0 symbol=FUN_08a69390 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/vector_push_back_0889ad00.h"

struct Owner_08a69390 {
    VectorStorage<unsigned> items;
};
extern "C" void FUN_08a6920c(VectorStorage<unsigned> *, unsigned *, const unsigned &);

extern "C" void FUN_08a69390(Owner_08a69390 *self, unsigned value)
{
    pushBack<unsigned, FUN_08a6920c>(self->items, value);
}
