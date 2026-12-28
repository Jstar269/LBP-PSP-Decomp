/* LBPMATCH module=EBOOT.BIN start=0x08b971e4 end=0x08b97284 symbol=FUN_08b971e4 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pd, Gemini 4 Neon), after src/eboot/compare_parts_08ba96fc.c; exact match verified; names and types await human review. */
#include "lbp/parts_types.h"

extern int FUN_08b97a24(struct ExpandedParts *x, struct ExpandedParts *y);

int FUN_08b971e4(unsigned int a, int b, unsigned int c, int d)
{
    struct PackedWords i1, i2;
    struct ExpandedParts o1, o2;
    int r;
    i1.a = a;
    i1.b = b;
    i2.a = c;
    i2.b = d;
    FUN_08b978f8(&i1, &o1);
    FUN_08b978f8(&i2, &o2);
    r = -1;
    if (o1.n > 1 && o2.n > 1)
        r = FUN_08b97a24(&o1, &o2);
    return r;
}
