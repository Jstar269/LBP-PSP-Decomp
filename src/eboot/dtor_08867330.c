/* LBPMATCH module=EBOOT.BIN start=0x08867330 end=0x088673b4 symbol=FUN_08867330 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/dtor_0885a3c4.c; exact match verified; names and types await human review. */
#include "lbp/checked_member_d0.h"

extern char DAT_08baff88, DAT_08bae6e0, DAT_08bedb94, DAT_08baec60;
extern void FUN_08a9e0c4(void *);
extern void FUN_08843f48(void *);
extern void FUN_0885c9f8(void *);
extern void FUN_08a9e0cc(void *);

void FUN_08867330(CheckedMemberD0Owner *p)
{
    CheckedMember *sub = &p->sub;

    p->vt0 = &DAT_08baff88;
    sub->vt = &DAT_08bae6e0;
    if (sub->checked != &DAT_08bedb94 && sub->checked)
        FUN_08a9e0c4(sub->checked);
    FUN_08843f48(sub);
    p->vt0 = &DAT_08baec60;
    FUN_0885c9f8(p);
    FUN_08a9e0cc(p);
}
