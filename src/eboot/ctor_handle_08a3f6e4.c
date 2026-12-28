/* LBPMATCH module=EBOOT.BIN start=0x08a3f6e4 end=0x08a3f714 symbol=FUN_08a3f6e4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern char DAT_08bc4df8[];
struct Head_08a3f6e4 { struct Head_08a3f6e4 *next; struct Head_08a3f6e4 *prev; };
struct Obj_08a3f6e4 { void *vtable; struct Head_08a3f6e4 list; int unk_0c; int unk_10; char unk_14; };
static inline void init_08a3f6e4(struct Head_08a3f6e4 *h) { h->next = h; h->prev = h; }
void FUN_08a3f6e4(struct Obj_08a3f6e4 *self)
{
    init_08a3f6e4(&self->list);
    self->vtable = DAT_08bc4df8;
    self->unk_10 = 0x7fffffff;
    self->unk_0c = 0;
    self->unk_14 = 0;
}
