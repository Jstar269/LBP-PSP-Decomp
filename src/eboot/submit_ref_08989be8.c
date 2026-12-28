/* LBPMATCH module=EBOOT.BIN start=0x08989be8 end=0x08989c74 symbol=FUN_08989be8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/ctor_list_089d377c.c; exact match verified; names and types await human review. */
#include "lbp/rd2a_refobj.h"
extern void *DAT_08be8510;
extern void FUN_0881b2f0(void *);
extern void FUN_089745b8(void *, struct RefCounted **);
extern void FUN_08970b6c(struct RefCounted *);
extern int FUN_0880b148(void *, int);

int FUN_08989be8(void *owner, struct RefCounted **source)
{
    void *context = DAT_08be8510;
    FUN_0881b2f0(context);
    struct RefCounted *arg = *source;
    if (arg) ++arg->ref_count;
    FUN_089745b8(owner, &arg);
    if (arg) FUN_08970b6c(arg);
    return FUN_0880b148(context, 1);
}
