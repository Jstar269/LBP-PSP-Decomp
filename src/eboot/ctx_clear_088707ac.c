/* LBPMATCH module=EBOOT.BIN start=0x088707ac end=0x08870830 symbol=FUN_088707ac lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/fam_0884a91c.c; exact match verified; names and types await human review. */
struct Ref_088707ac {
    void (**vt)(struct Ref_088707ac *);
    int count;
};

struct Ctx_088707ac {
    unsigned char pad[52];
    struct Ref_088707ac *slot;
};

extern int DAT_08bef8f4;
extern void FUN_08ad3088(int *);
extern void FUN_08ad2810(int *);

void FUN_088707ac(void *unused, int *out, struct Ctx_088707ac *c)
{
    struct Ref_088707ac *r = c->slot;
    c->slot = 0;
    if (r != 0) {
        int n;
        FUN_08ad3088(&DAT_08bef8f4);
        n = --r->count;
        FUN_08ad2810(&DAT_08bef8f4);
        if (n == 0)
            r->vt[1](r);
    }
    *out = 0;
}
