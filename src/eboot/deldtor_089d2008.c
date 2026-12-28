/* LBPMATCH module=EBOOT.BIN start=0x089d2008 end=0x089d20a8 symbol=FUN_089d2008 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/dtor_body_089d38ec.c; exact match verified; names and types await human review. */
extern char DAT_08bc15f0[];
extern void *DAT_08be84a0;
extern void FUN_088050b8(void *);
extern void FUN_08adbc24(void *, void *, int);
extern void FUN_089697b4(void *);
extern void FUN_08976bb4(void *);
extern void FUN_089d33d4(void *);
extern void FUN_08a9e0cc(void *);
struct Link_089d2008 { struct Link_089d2008 *next; int a, b, c, d; void *obj; };
struct Self_089d2008 {
    const void *vt;
    char pad0[20];
    char sub_18[32];
    char sub_38[128];
    struct Link_089d2008 *head;
};
void FUN_089d2008(struct Self_089d2008 *self)
{
    struct Link_089d2008 *end = (struct Link_089d2008 *)&self->head;
    struct Link_089d2008 *n = self->head;
    self->vt = DAT_08bc15f0;
    while (n != end) {
        struct Link_089d2008 *next = n->next;
        if (n->obj != 0) FUN_088050b8(n->obj);
        FUN_08adbc24(DAT_08be84a0, n, 24);
        n = next;
    }
    FUN_089697b4(self->sub_38);
    FUN_08976bb4(self->sub_18);
    FUN_089d33d4(self);
    FUN_08a9e0cc(self);
}
