/* LBPMATCH module=EBOOT.BIN start=0x08a1f78c end=0x08a1f82c symbol=FUN_08a1f78c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tc, GPT-6.3 Astra), after src/eboot/FUN_088783f0_088783f0.c; exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"
struct Rows_08a1f78c {
    void **vtable;
    int refs;
    void *resource, *buffer, *rows;
    SlotResource *source;
};
extern void *DAT_08bc3878[];
extern void *FUN_08a9e838(unsigned);
struct Rows_08a1f78c **FUN_08a1f78c(struct Rows_08a1f78c **out, const struct Rows_08a1f78c *src) {
    struct Rows_08a1f78c *dst = FUN_08a9e838(sizeof *dst);
    SlotResource *source = src->source;
    dst->refs = 1;
    dst->vtable = DAT_08bc3878;
    dst->resource = 0;
    dst->buffer = 0;
    dst->rows = 0;
    dst->source = source;
    retainResource(source);
    *out = dst;
    return out;
}
