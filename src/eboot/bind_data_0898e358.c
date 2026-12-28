/* LBPMATCH module=EBOOT.BIN start=0x0898e358 end=0x0898e3b0 symbol=FUN_0898e358 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/func_0898d804.c; exact match verified; names and types await human review. */
struct Data_0898e358 {
    int pad[2];
    unsigned offset;
};
struct Self_0898e358;
struct SelfVT_0898e358 {
    void *pad[5];
    void (*slot_5)(struct Self_0898e358 *self, struct Data_0898e358 **q);
};
struct Self_0898e358 {
    const struct SelfVT_0898e358 *vt;
    char pad0[12];
    unsigned char flag;
    char pad1[151];
    struct Data_0898e358 *data;
};
int FUN_0898e358(struct Self_0898e358 *self, int a, struct Data_0898e358 **q, int b, unsigned char flag)
{
    if (flag) {
        struct Data_0898e358 *d = *q;
        self->flag = 1;
        self->data = d;
        *q = 0;
        d->offset += (unsigned)d;
    } else {
        self->vt->slot_5(self, q);
    }
    return 1;
}
