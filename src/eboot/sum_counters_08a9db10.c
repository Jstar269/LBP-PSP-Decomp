/* LBPMATCH module=EBOOT.BIN start=0x08a9db10 end=0x08a9dbec symbol=FUN_08a9db10 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vd, Gemini 4 Neon), after src/eboot/map_foreach_0894d5e4.cpp; exact match verified; names and types await human review. */
struct Counter_08a9db10;
struct CounterVtbl_08a9db10 {
    void *slots[13];
    unsigned (*count)(struct Counter_08a9db10 *, int, unsigned);
};
struct Counter_08a9db10 {
    struct CounterVtbl_08a9db10 *vt;
};
struct CounterHolder_08a9db10 {
    unsigned char pad_00[0x10];
    struct Counter_08a9db10 *c10;
    struct Counter_08a9db10 *c14;
};

extern struct Counter_08a9db10 *DAT_08bf8604;
extern struct Counter_08a9db10 *DAT_08bf8614;
extern struct CounterHolder_08a9db10 DAT_08bf85f8;

unsigned FUN_08a9db10(void)
{
    unsigned a = DAT_08bf8604 ? DAT_08bf8604->vt->count(DAT_08bf8604, 3, 0xffff0000u) : 0;
    unsigned b = DAT_08bf8614 ? DAT_08bf8614->vt->count(DAT_08bf8614, 3, 0xffff0000u) : 0;
    unsigned c = DAT_08bf85f8.c14->vt->count(DAT_08bf85f8.c14, 3, 0xffff0000u);
    unsigned d = DAT_08bf85f8.c10->vt->count(DAT_08bf85f8.c10, 3, 0xffff0000u);
    return (c + d) + a + b;
}
