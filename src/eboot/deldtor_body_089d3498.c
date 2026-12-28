/* LBPMATCH module=EBOOT.BIN start=0x089d3498 end=0x089d3558 symbol=FUN_089d3498 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/dtor_body_089d38ec.c; exact match verified; names and types await human review. */
extern char DAT_08bc16f0[];
extern char DAT_08bc17a0[];
extern void *DAT_08be84a0;
extern void FUN_08970b6c(void *);
extern void FUN_08adbc24(void *, void *, int);
extern void FUN_089e0a0c(void *);
extern void FUN_08a9e0cc(void *);
struct Link_089d3498 { struct Link_089d3498 *next; int a, b; void *obj; };
struct Self_089d3498 { const void *vt; char pad[44]; void *r0; void *r1; struct Link_089d3498 *head; };
void FUN_089d3498(struct Self_089d3498 *self)
{
    struct Link_089d3498 *end = (struct Link_089d3498 *)&self->head;
    struct Link_089d3498 *n = self->head;
    self->vt = DAT_08bc16f0;
    while (n != end) {
        struct Link_089d3498 *next = n->next;
        if (n->obj != 0) FUN_08970b6c(n->obj);
        FUN_08adbc24(DAT_08be84a0, n, 16);
        n = next;
    }
    self->vt = DAT_08bc17a0;
    if (self->r1 != 0) FUN_08970b6c(self->r1);
    if (self->r0 != 0) FUN_08970b6c(self->r0);
    FUN_089e0a0c(self);
    FUN_08a9e0cc(self);
}
