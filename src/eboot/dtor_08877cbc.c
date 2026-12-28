/* LBPMATCH module=EBOOT.BIN start=0x08877cbc end=0x08877dc4 symbol=FUN_08877cbc lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_08877bbc_08877bbc.c; exact match verified; names and types await human review. */
extern int DAT_08bb0758;
extern int DAT_08bef8f4;

extern void FUN_08a9e0c4(void *);
extern void FUN_08a9e0cc(void *);
extern void FUN_08ad3088(int *);
extern void FUN_08ad2810(int *);
extern void FUN_088050b8(void *);
extern void FUN_0886cd04(void *);

struct Ref_08877cbc {
    void (**vt)(struct Ref_08877cbc *);
    int count;
};

struct Obj_08877cbc {
    void *vt;
    unsigned char pad[44];
    void *f30;
    struct Ref_08877cbc *r1;
    struct Ref_08877cbc *r2;
    void *f3c;
    int f40;
    void *f44;
};

void FUN_08877cbc(struct Obj_08877cbc *self)
{
    struct Ref_08877cbc *r;

    self->vt = &DAT_08bb0758;
    if (self->f44 != 0) {
        FUN_08a9e0c4(self->f44);
    }
    if (self->f3c != 0) {
        FUN_08a9e0c4(self->f3c);
    }
    r = self->r2;
    if (r != 0) {
        int c;
        FUN_08ad3088(&DAT_08bef8f4);
        c = --r->count;
        FUN_08ad2810(&DAT_08bef8f4);
        if (c == 0) {
            r->vt[1](r);
        }
    }
    r = self->r1;
    if (r != 0) {
        int c;
        FUN_08ad3088(&DAT_08bef8f4);
        c = --r->count;
        FUN_08ad2810(&DAT_08bef8f4);
        if (c == 0) {
            r->vt[1](r);
        }
    }
    if (self->f30 != 0) {
        FUN_088050b8(self->f30);
    }
    FUN_0886cd04(self);
    FUN_08a9e0cc(self);
}
