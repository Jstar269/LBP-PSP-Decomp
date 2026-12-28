/* LBPMATCH module=EBOOT.BIN start=0x0894a8d8 end=0x0894a948 symbol=FUN_0894a8d8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_0897c074.c; exact match verified; names and types await human review. */
#include "lbp/rd2a_vector.h"

extern void FUN_08a9e0cc(void *);

struct Owner_0894a8d8 {
    int pad[3];
    struct PtrVector vec;
};

void FUN_0894a8d8(struct Owner_0894a8d8 *owner)
{
    struct PtrVector *vec = &owner->vec;
    struct VObject **cursor = vec->begin;

    while (cursor != vec->end) {
        struct VObject *obj = *cursor;
        cursor = cursor + 1;
        if (obj != 0)
            (*obj->vtable[1])(obj);
    }
    if (vec->begin != 0)
        FUN_08a9e0cc(vec->begin);
}
