/* LBPMATCH module=EBOOT.BIN start=0x089235e0 end=0x0892363c symbol=FUN_089235e0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/FUN_08924540.c; exact match verified; names and types await human review. */
struct Mgr_089235e0;
struct Vtbl_089235e0 {
    void (*dtor)(struct Mgr_089235e0 *);
};

struct Mgr_089235e0 {
    struct Vtbl_089235e0 *vt;
    int unk_04;
    int lock_08;
};

extern struct Mgr_089235e0 *DAT_08bef76c;
extern void FUN_0894a4e4(void *lock);
extern void FUN_08adb8a4(void *p);

void FUN_089235e0(void)
{
    FUN_0894a4e4(&DAT_08bef76c->lock_08);
    struct Mgr_089235e0 *mgr = DAT_08bef76c;
    if (mgr) {
        mgr->vt->dtor(mgr);
        FUN_08adb8a4(mgr);
    }
    DAT_08bef76c = 0;
}
