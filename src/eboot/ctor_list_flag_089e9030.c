/* LBPMATCH module=EBOOT.BIN start=0x089e9030 end=0x089e9078 symbol=FUN_089e9030 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_0896cba8(void *);
extern char DAT_08bc2028[];
struct Head_089e9030 { struct Head_089e9030 *next; struct Head_089e9030 *prev; };
struct Obj_089e9030 { void *vtable; unsigned flags; char unk_08[96]; struct Head_089e9030 list; };
static inline void init_089e9030(struct Head_089e9030 *h) { h->next = h; h->prev = h; }
void FUN_089e9030(struct Obj_089e9030 *self)
{
    FUN_0896cba8(self);
    self->vtable = DAT_08bc2028;
    init_089e9030(&self->list);
    self->flags |= 2;
}
