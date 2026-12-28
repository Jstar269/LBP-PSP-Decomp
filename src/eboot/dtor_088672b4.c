/* LBPMATCH module=EBOOT.BIN start=0x088672b4 end=0x08867330 symbol=FUN_088672b4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/dtor_0885b7f0.c; exact match verified; names and types await human review. */
#include "lbp/checked_member_d0.h"

extern char DAT_08baff88, DAT_08bae6e0, DAT_08bedb94, DAT_08baec60;
extern void FUN_08a9e0c4(void *);
extern void FUN_08843f48(void *);
extern void FUN_0885c9f8(void *);

void FUN_088672b4(CheckedMemberD0Owner *p)
{
    CheckedMember *sub = &p->sub;

    p->vt0 = &DAT_08baff88;
    sub->vt = &DAT_08bae6e0;
    if (sub->checked != &DAT_08bedb94 && sub->checked)
        FUN_08a9e0c4(sub->checked);
    FUN_08843f48(sub);
    p->vt0 = &DAT_08baec60;
    FUN_0885c9f8(p);
}
