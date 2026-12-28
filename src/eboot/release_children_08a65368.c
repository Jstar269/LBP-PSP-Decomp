/* LBPMATCH module=EBOOT.BIN start=0x08a65368 end=0x08a65450 symbol=FUN_08a65368 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, Codex), after src/eboot/FUN_08962b48.c; exact match verified; names and types await human review. */
struct Child_08a65368;
struct Ops_08a65368 { void *first; void (*release)(struct Child_08a65368 *); };
struct Child_08a65368 { const struct Ops_08a65368 *ops; };
struct Owner_08a65368 { char pad[20]; struct Child_08a65368 *a, *b, *c, *d; };
extern void *DAT_08bf03b8;
extern void FUN_0896f07c(void *, int, void *);

void FUN_08a65368(struct Owner_08a65368 *owner)
{
    FUN_0896f07c(DAT_08bf03b8, 3, owner->b);
    FUN_0896f07c(DAT_08bf03b8, 3, owner->d);
    FUN_0896f07c(DAT_08bf03b8, 4, owner->a);
    FUN_0896f07c(DAT_08bf03b8, 4, owner->c);
    if (owner->a) owner->a->ops->release(owner->a);
    if (owner->b) owner->b->ops->release(owner->b);
    if (owner->d) owner->d->ops->release(owner->d);
    if (owner->c) owner->c->ops->release(owner->c);
}
