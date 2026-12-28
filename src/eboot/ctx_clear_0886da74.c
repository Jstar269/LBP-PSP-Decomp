/* LBPMATCH module=EBOOT.BIN start=0x0886da74 end=0x0886daf8 symbol=FUN_0886da74 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/fam_0884a91c.c; exact match verified; names and types await human review. */
struct Ref_0886da74 {
    void (**vt)(struct Ref_0886da74 *);
    int count;
};

struct Ctx_0886da74 {
    unsigned char pad[68];
    struct Ref_0886da74 *slot;
};

extern int DAT_08bef8f4;
extern void FUN_08ad3088(int *);
extern void FUN_08ad2810(int *);

void FUN_0886da74(void *unused, int *out, struct Ctx_0886da74 *c)
{
    struct Ref_0886da74 *r = c->slot;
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
