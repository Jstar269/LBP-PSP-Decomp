/* LBPMATCH module=EBOOT.BIN start=0x08aa38d4 end=0x08aa3950 symbol=FUN_08aa38d4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wd, Gemini 4 Neon), after src/eboot/flag_and_vcall_0891c124.c; exact match verified; names and types await human review. */
struct Pair_08aa38d4 {
    int first;
    int second;
};

struct ObjVtable_08aa38d4 {
    void *pad_00[5];
    void (*fn_14)(void *, int *);
};

struct Obj_08aa38d4 {
    struct ObjVtable_08aa38d4 *vtable;
    unsigned char pad_04[12];
    unsigned char flag_10;
    unsigned char pad_11[151];
    int unk_a8;
};

extern int FUN_08aa3594(struct Pair_08aa38d4 *, int);

int FUN_08aa38d4(struct Obj_08aa38d4 *self, const struct Pair_08aa38d4 *pair, int *out, int unused, unsigned char flag)
{
    struct Pair_08aa38d4 tmp = *pair;
    (void)unused;
    if (flag != 0) {
        self->unk_a8 = FUN_08aa3594(&tmp, *out);
        self->flag_10 = 1;
        *out = 0;
    } else {
        self->vtable->fn_14(self, out);
    }
    return 1;
}
