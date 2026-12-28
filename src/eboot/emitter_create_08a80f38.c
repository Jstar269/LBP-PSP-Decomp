/* LBPMATCH module=EBOOT.BIN start=0x08a80f38 end=0x08a80fbc symbol=FUN_08a80f38 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/emitter_create_08a50c14.c; exact match verified; names and types await human review. */
struct EmitterGadget_08a80f38;
struct EmitterSource_08a80f38 {
    char unk_00[0x278];
    int template_id;
};

extern struct EmitterGadget_08a80f38 *FUN_08a9e838(int size);
extern void FUN_08a7fc74(struct EmitterGadget_08a80f38 *, int);
extern void FUN_08a80de4(struct EmitterGadget_08a80f38 *, struct EmitterSource_08a80f38 *, int);
extern int FUN_08a50fbc(void);
extern void FUN_08a51eb8(int, int);

struct EmitterGadget_08a80f38 *FUN_08a80f38(struct EmitterSource_08a80f38 *src, int arg)
{
    struct EmitterGadget_08a80f38 *g = FUN_08a9e838(0x2b0);
    FUN_08a7fc74(g, 0x28);
    FUN_08a80de4(g, src, arg);
    if (src->template_id != -1)
        FUN_08a51eb8(FUN_08a50fbc(), src->template_id);
    return g;
}
