/* LBPMATCH module=EBOOT.BIN start=0x08870a38 end=0x08870abc symbol=FUN_08870a38 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/fam_0884a91c.c; exact match verified; names and types await human review. */
struct Ref_08870a38 {
    void (**vt)(struct Ref_08870a38 *);
    int count;
};

struct Ctx_08870a38 {
    unsigned char pad[48];
    struct Ref_08870a38 *slot;
};

extern int DAT_08bef8f4;
extern void FUN_08ad3088(int *);
extern void FUN_08ad2810(int *);

void FUN_08870a38(void *unused, int *out, struct Ctx_08870a38 *c)
{
    struct Ref_08870a38 *r = c->slot;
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
