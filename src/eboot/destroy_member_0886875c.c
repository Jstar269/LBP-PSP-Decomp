/* LBPMATCH module=EBOOT.BIN start=0x0886875c end=0x088687a4 symbol=FUN_0886875c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/m2c_08a4c318.c; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"
struct Owner_0886875c { void **vtable; char data[204]; struct RbTree member; };
extern void *DAT_08bb0038[], *DAT_08baec60[];
extern void FUN_08867d08(struct RbTree *, void *);
extern void FUN_0885c9f8(struct Owner_0886875c *);
static inline void clearMember(struct RbTree *member)
{
    FUN_08867d08(member, member->header.parent);
}
void FUN_0886875c(struct Owner_0886875c *owner)
{
    owner->vtable = DAT_08bb0038;
    clearMember(&owner->member);
    owner->vtable = DAT_08baec60;
    FUN_0885c9f8(owner);
}
