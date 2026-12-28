/* LBPMATCH module=EBOOT.BIN start=0x088d0e0c end=0x088d0f00 symbol=FUN_088d0e0c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6), in the form that fits the notes of wip/net_send_current_088d0e0c.cpp; not compared with the retail code yet; names and types await human review. */
struct State { int f0; int mode; };
struct Net;
extern "C" void FUN_088e3a30(Net *, void *, int);
extern "C" void FUN_088e5f80(Net *, void *, int);
struct Net { unsigned char pad[0x56]; bool unk_56;
    void op1(void *p, int a) { FUN_088e3a30(this, p, a); }
    void op2(void *p, int a) { FUN_088e5f80(this, p, a); }
};
struct Slot { int f0; void *f4; int pad[8]; };
struct Mgr {
    unsigned char pad1[0x150];
    Slot *slots;
    unsigned char pad2[0x254 - 0x154];
    unsigned short idx;
    Slot *get_slot(int i) { return (i == 0xffff) ? 0 : &slots[i & 0xffff]; }
    void *cur_f4() { Slot *s = get_slot(idx); return (s != 0) ? s->f4 : 0; }
};
extern "C" Mgr *DAT_08beed14;
extern "C" Net *DAT_08beed8c;
extern "C" void *FUN_088d7f9c(void);
extern "C" void FUN_088f73dc(void *);
extern "C" State *FUN_088dc4b4(Mgr *);
extern "C" void FUN_088d0e0c(void)
{
    FUN_088f73dc(FUN_088d7f9c());
    DAT_08beed8c->unk_56 = true;
    if (FUN_088dc4b4(DAT_08beed14)->mode == 1) DAT_08beed8c->op1(DAT_08beed14->cur_f4(), 1);
    else DAT_08beed8c->op2(DAT_08beed14->cur_f4(), 1);
}
// The flag at +0x56 is a bool: a bool store has its own alias set, so the load of DAT_08beed14 may be scheduled above it without a local; a store through unsigned char blocks it.
