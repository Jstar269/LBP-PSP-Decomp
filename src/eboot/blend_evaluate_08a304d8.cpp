/* LBPMATCH module=EBOOT.BIN start=0x08a304d8 end=0x08a30628 symbol=FUN_08a304d8 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/blend_node_08a304d8.h"

extern "C" void FUN_08adc638(void *pool, int result, int first, int second, float weight);

extern "C" int FUN_08a304d8(BlendNode *self, IndexFreeList *slots, void *pool)
{
    if (self->weight == 0.0f)
        return self->first->evaluate(slots, pool);
    if (self->weight == 1.0f)
        return self->second->evaluate(slots, pool);
    int first = self->first->evaluate(slots, pool);
    int second = self->second->evaluate(slots, pool);
    int result = FUN_08a2e6f8(slots);
    FUN_08adc638(pool, result, first, second, self->weight);
    FUN_08a2e71c(slots, second);
    FUN_08a2e71c(slots, first);
    return result;
}
