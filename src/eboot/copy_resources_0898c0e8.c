/* LBPMATCH module=EBOOT.BIN start=0x0898c0e8 end=0x0898c1f0 symbol=FUN_0898c0e8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/FUN_08988f6c.c; exact match verified; names and types await human review. */
#include "lbp/bound_resource.h"
struct Shared_0898c0e8 { struct BoundResource *resource; void *value; int *count; };
struct Bundle_0898c0e8 {
    char base[24];
    struct BoundResource *first, *second;
    struct Shared_0898c0e8 shared;
};
extern void FUN_08a9c0b4(void *, const void *);

void FUN_0898c0e8(struct Bundle_0898c0e8 *dst, const struct Bundle_0898c0e8 *src)
{
    FUN_08a9c0b4(dst, src);
    dst->first = src->first;
    retainResource(dst->first);
    dst->second = src->second;
    retainResource(dst->second);
    struct Shared_0898c0e8 *out = &dst->shared;
    const struct Shared_0898c0e8 *in = &src->shared;
    out->resource = in->resource;
    retainResource(out->resource);
    out->value = in->value;
    out->count = in->count;
    if (out->count) ++*out->count;
}
