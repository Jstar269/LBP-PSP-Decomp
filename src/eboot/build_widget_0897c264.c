/* LBPMATCH module=EBOOT.BIN start=0x0897c264 end=0x0897c374 symbol=FUN_0897c264 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_0897c508.c; exact match verified; names and types await human review. */
struct Ctx_0897c264 {
    int pad0;
    int pad4;
    int f8;
};

struct Child_0897c264 {
    char pad[176];
    int unk_b0;
    char tail[12];
};

struct Owner_0897c264 {
    char pad[116];
    struct Child_0897c264 *child;
};

extern struct Ctx_0897c264 *DAT_08be85fc;
extern void *FUN_08a9e838(int n);
extern void FUN_0896cc58(void *o);
extern void FUN_089d2804(void *o, int a, int b, int c);
extern void FUN_0896df60(void *a, void *b, int c);
extern void FUN_0896dbfc(void *o, int a, int b, int c);
extern void FUN_0896db58(void *o, int a, int b, int c);
extern void FUN_0896e1e8(void *o, int a, int b, int c);
extern void FUN_0896e114(void *o, int a, int b, int c);

void *FUN_0897c264(struct Owner_0897c264 *owner)
{
    void *o = FUN_08a9e838(104);
    struct Child_0897c264 *c;
    int v;

    FUN_0896cc58(o);
    v = DAT_08be85fc->f8;
    c = (struct Child_0897c264 *)FUN_08a9e838(sizeof(struct Child_0897c264));
    FUN_089d2804(c, v, 1, 0);
    c->unk_b0 = -1;
    owner->child = c;
    FUN_0896df60(o, c, 1);
    FUN_0896dbfc(o, 1, 2, 0);
    FUN_0896db58(o, 1, 5, 0);
    FUN_0896dbfc(o, 0, 1, 0);
    FUN_0896db58(o, 0, 1, 0);
    FUN_0896e1e8(o, 1, 1, 0);
    FUN_0896e114(o, 1, 1, 0);
    return o;
}
