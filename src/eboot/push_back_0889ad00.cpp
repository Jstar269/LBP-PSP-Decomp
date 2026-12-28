/* LBPMATCH module=EBOOT.BIN start=0x0889ad00 end=0x0889ad4c symbol=FUN_0889ad00 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/vector_push_back_0889ad00.h"

struct Owner_0889ad00 {
    char unk_00[24];
    VectorStorage<unsigned> items;
};
extern "C" void FUN_0889aba0(VectorStorage<unsigned> *, unsigned *, const unsigned &);

extern "C" void FUN_0889ad00(Owner_0889ad00 *self, unsigned value)
{
    pushBack<unsigned, FUN_0889aba0>(self->items, value);
}
