/* LBPMATCH module=EBOOT.BIN start=0x08922e58 end=0x08922ed8 symbol=FUN_08922e58 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/reconstruct_08948580.c; exact match verified; names and types await human review. */
struct Mgr_08922e58 {
    char unk_00[8];
    int lock_08;
    char unk_0c[144];
    int field_9c;
};

extern struct Mgr_08922e58 *DAT_08bedb20;
extern int DAT_08bef8f4;
extern int DAT_08bedac8;
extern void *FUN_08adb810(unsigned int size, int align, int a2, int a3);
extern void FUN_08922694(void *p);
extern void FUN_0894a49c(void *lock);
extern int FUN_08ad16f0(void);
extern void FUN_08ad3088(void *lock);
extern void FUN_08921cc0(void *obj, int a1, int a2);
extern void FUN_08ad2810(void *lock);

void FUN_08922e58(void)
{
    FUN_08922694(FUN_08adb810(180, 16, 0, 0));
    struct Mgr_08922e58 *mgr = DAT_08bedb20;
    FUN_0894a49c(&mgr->lock_08);
    mgr->field_9c = FUN_08ad16f0();
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08921cc0(&DAT_08bedac8, 5, 0);
    FUN_08ad2810(&DAT_08bef8f4);
}
