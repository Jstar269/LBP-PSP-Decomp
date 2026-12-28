/* LBPMATCH module=EBOOT.BIN start=0x089465b4 end=0x08946610 symbol=FUN_089465b4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/FUN_08924540.c; exact match verified; names and types await human review. */
struct Mgr_089465b4;
struct Vtbl_089465b4 {
    void (*dtor)(struct Mgr_089465b4 *);
};

struct Mgr_089465b4 {
    struct Vtbl_089465b4 *vt;
    char unk_04[1552];
    int lock_614;
};

extern struct Mgr_089465b4 *DAT_08bedb1c;
extern void FUN_0894a4e4(void *lock);
extern void FUN_08adb8a4(void *p);

void FUN_089465b4(void)
{
    FUN_0894a4e4(&DAT_08bedb1c->lock_614);
    struct Mgr_089465b4 *mgr = DAT_08bedb1c;
    if (mgr) {
        mgr->vt->dtor(mgr);
        FUN_08adb8a4(mgr);
    }
    DAT_08bedb1c = 0;
}
