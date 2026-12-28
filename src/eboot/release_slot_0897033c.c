/* LBPMATCH module=EBOOT.BIN start=0x0897033c end=0x089703c8 symbol=FUN_0897033c lang=c99 cc=gcc402x-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/FUN_0890a23c.c; exact match verified; names and types await human review. */
#include "lbp/rd3b_vobject.h"
struct Owner_0897033c {
    char unk_00[32];
    struct VObj *first[3], *second[3];
};
extern void *DAT_08bf03d8, *DAT_08be8600;
extern void FUN_089e45c0(void *);
extern void FUN_089e6cbc(void *);

void FUN_0897033c(struct Owner_0897033c *owner, int index)
{
    FUN_089e45c0(DAT_08bf03d8);
    FUN_089e6cbc(DAT_08be8600);
    struct VObj *first = owner->first[index];
    if (first) first->vtable[1](first);
    owner->first[index] = 0;
    struct VObj *second = owner->second[index];
    if (second) second->vtable[1](second);
    owner->second[index] = 0;
}
