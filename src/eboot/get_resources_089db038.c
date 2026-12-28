/* LBPMATCH module=EBOOT.BIN start=0x089db038 end=0x089db124 symbol=FUN_089db038 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/FUN_089900e0.c; exact match verified; names and types await human review. */
#include "lbp/bound_resource.h"
struct Pair_089db038 { char unk_00[64]; struct BoundResource *first, *second; };

int FUN_089db038(struct Pair_089db038 *pair, struct BoundResource **first, struct BoundResource **second)
{
    if (!pair->second || !pair->first) return 0;
    replaceResource(first, pair->first);
    replaceResource(second, pair->second);
    return 1;
}
