/* LBPMATCH module=EBOOT.BIN start=0x088259f4 end=0x08825a50 symbol=FUN_088259f4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/f088256ac_088256ac.c; exact match verified; names and types await human review. */
extern char DAT_08bad848[];
extern void *FUN_08a9e824(int);
extern int FUN_08ba0984(const char *, const char *, ...);

struct Pair_088259f4 {
    int f0;
    int f4;
};

void FUN_088259f4(void *unused, const char *text, struct Pair_088259f4 **out)
{
    struct Pair_088259f4 *p = FUN_08a9e824(8);
    FUN_08ba0984(text, DAT_08bad848, &p->f0, &p->f4);
    *out = p;
}
