/* LBPMATCH module=EBOOT.BIN start=0x08877b38 end=0x08877bbc symbol=FUN_08877b38 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/fam_0884a91c.c; exact match verified; names and types await human review. */
struct Ref_08877b38 {
    void (**vt)(struct Ref_08877b38 *);
    int count;
};

struct Ctx_08877b38 {
    unsigned char pad[56];
    struct Ref_08877b38 *slot;
};

extern int DAT_08bef8f4;
extern void FUN_08ad3088(int *);
extern void FUN_08ad2810(int *);

void FUN_08877b38(void *unused, int *out, struct Ctx_08877b38 *c)
{
    struct Ref_08877b38 *r = c->slot;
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
