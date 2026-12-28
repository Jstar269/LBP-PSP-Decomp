/* LBPMATCH module=EBOOT.BIN start=0x08a9e11c end=0x08a9e1a8 symbol=FUN_08a9e11c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vd, Gemini 4 Neon), after src/eboot/FUN_0895945c.c; exact match verified; names and types await human review. */
struct Iface_08a9e11c;
struct IfaceVtbl_08a9e11c {
    void *pad_00[9];
    void (*slot_24)(struct Iface_08a9e11c *, int, int);
    void (*slot_28)(struct Iface_08a9e11c *, int, int);
};
struct Iface_08a9e11c {
    const struct IfaceVtbl_08a9e11c *vtbl;
};

struct Holder_08a9e11c {
    int unk_00;
    int mutex_04;
    int pad_08[4];
    struct Iface_08a9e11c *target_18;
};

extern struct Holder_08a9e11c DAT_08bf85f8;
extern int FUN_08baa244(int, int, void *);
extern int FUN_08baa1e4(int, int);
extern void FUN_08a9da1c(void *, struct Iface_08a9e11c *, int);

void FUN_08a9e11c(void *arg)
{
    DAT_08bf85f8.target_18->vtbl->slot_24(DAT_08bf85f8.target_18, 0, 1);
    DAT_08bf85f8.target_18->vtbl->slot_28(DAT_08bf85f8.target_18, 0, 1);
    FUN_08baa244(DAT_08bf85f8.mutex_04, 1, 0);
    FUN_08a9da1c(arg, DAT_08bf85f8.target_18, 2);
    FUN_08baa1e4(DAT_08bf85f8.mutex_04, 1);
}
