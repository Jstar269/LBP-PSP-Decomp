/* LBPMATCH module=EBOOT.BIN start=0x0885695c end=0x088569a4 symbol=FUN_0885695c lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/destroy_member_0886875c.c (lbpclone.py tag c26): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/m2c_08a4c318.c; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"
struct Owner_0885695c { void **vtable; char data[204]; struct RbTree member; };
extern void *DAT_08baf0f0[], *DAT_08baec60[];
extern void FUN_08856114(struct RbTree *, void *);
extern void FUN_0885c9f8(struct Owner_0885695c *);
static inline void clearMember(struct RbTree *member)
{
    FUN_08856114(member, member->header.parent);
}
void FUN_0885695c(struct Owner_0885695c *owner)
{
    owner->vtable = DAT_08baf0f0;
    clearMember(&owner->member);
    owner->vtable = DAT_08baec60;
    FUN_0885c9f8(owner);
}
