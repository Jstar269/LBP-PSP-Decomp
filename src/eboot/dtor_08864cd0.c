/* LBPMATCH module=EBOOT.BIN start=0x08864cd0 end=0x08864d5c symbol=FUN_08864cd0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_08861aac_08861aac.c; exact match verified; names and types await human review. */
extern int DAT_08bafdc0;
extern int DAT_08bef8f4;

extern void FUN_08ad3088(int *);
extern void FUN_08ad2810(int *);
extern void FUN_0885c9f8(void *);

struct Ref_08864cd0 {
    void (**vt)(struct Ref_08864cd0 *);
    int count;
};

struct Obj_08864cd0 {
    void *vt;
    unsigned char pad[204];
    struct Ref_08864cd0 *ref;
};

void FUN_08864cd0(struct Obj_08864cd0 *self)
{
    struct Ref_08864cd0 *r = self->ref;
    self->vt = &DAT_08bafdc0;
    if (r != 0) {
        int c;
        FUN_08ad3088(&DAT_08bef8f4);
        c = --r->count;
        FUN_08ad2810(&DAT_08bef8f4);
        if (c == 0) {
            r->vt[1](r);
        }
    }
    FUN_0885c9f8(self);
}
