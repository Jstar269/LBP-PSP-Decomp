/* LBPMATCH module=EBOOT.BIN start=0x0899b070 end=0x0899b0c0 symbol=FUN_0899b070 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08974824(void *, int, int);
extern char DAT_08bc0250[];
struct Head_0899b070 { struct Head_0899b070 *next; struct Head_0899b070 *prev; };
struct Obj_0899b070 { void *vtable; char unk_04[20]; int unk_18; struct Head_0899b070 list; int count; };
static inline void init_0899b070(struct Head_0899b070 *h) { h->next = h; h->prev = h; }
void FUN_0899b070(struct Obj_0899b070 *self, int a)
{
    FUN_08974824(self, a, 0);
    init_0899b070(&self->list);
    self->vtable = DAT_08bc0250;
    self->count = 4;
    self->unk_18 = 1000;
}
