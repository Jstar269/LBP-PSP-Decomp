/* LBPMATCH module=EBOOT.BIN start=0x088a3800 end=0x088a39c8 symbol=FUN_088a3800 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
extern "C" {
    void FUN_0889bde4(void *self);
    void FUN_088a0604(void *sub, unsigned kind);
    void FUN_088a0754(void *a, void *b, void *c);
}

extern void *DAT_08bb2278[];
extern void *DAT_08bb22a8[];
extern void *DAT_08bb22c8[];
extern void *DAT_08bb22e8[];
extern void *DAT_08bb2320[];
extern void *DAT_08bb2340[];
extern void *DAT_08bb2378[];
extern void *DAT_08bb2398[];
extern void *DAT_08bb23d0[];
extern void *DAT_08bb23f0[];

struct SlotBase_088a3800 {
    void *vt;
    unsigned char flag;
    int unk_08;
    void *vt2;
    int unk_10;
    int unk_14;
    int unk_18;

    void init(void *v1, void *v2)
    {
        vt = v1;
        flag = 0;
        unk_08 = 0;
        vt2 = DAT_08bb22e8;
        unk_10 = 0;
        vt2 = v2;
        unk_14 = 0;
    }
};

struct Sub208_088a3800 {
    unsigned char pad[0x20];
};

struct TailSub_088a3800 {
    void *vt;
    unsigned char flag;
    int unk_08;
    void *vt2;
    int unk_10;
    int unk_14;
    int unk_18;
    int unk_1c;
    int unk_20;
    int unk_24;
    int unk_28;
    int unk_2c;
    int unk_30;
    unsigned char flag_34;
    int unk_38;
    int unk_3c;
    int unk_40;
    int unk_44;
    int unk_48;
    int unk_4c;
    int unk_50;

    void init()
    {
        vt = DAT_08bb22a8;
        flag = 0;
        unk_08 = 0;
        vt2 = DAT_08bb22e8;
        unk_10 = 0;
        vt2 = DAT_08bb22c8;
        unk_14 = 0;
        unk_18 = 0;
        unk_1c = -1;
        unk_20 = -1;
        unk_24 = 0;
        unk_28 = 0;
        unk_2c = -1;
        unk_30 = -1;
        FUN_088a0754(this, &unk_18, &unk_28);
        flag_34 = 0;
        unk_38 = 0;
        unk_3c = 0;
        unk_40 = 0;
        unk_44 = 0;
        unk_48 = 0;
        unk_4c = 0;
        unk_50 = 0;
    }
};

struct Obj_088a3800 {
    void *vt;
    int unk_04;
    int unk_08;
    SlotBase_088a3800 s0;
    SlotBase_088a3800 s1;
    SlotBase_088a3800 s2;
    SlotBase_088a3800 s3;
    SlotBase_088a3800 s4;
    SlotBase_088a3800 s5;
    SlotBase_088a3800 s6;
    Sub208_088a3800 a;
    Sub208_088a3800 b;
    int unk_110;
    TailSub_088a3800 tail;
};

extern "C" void FUN_088a3800(Obj_088a3800 *self)
{
    FUN_0889bde4(self);
    self->vt = DAT_08bb2278;
    self->s0.init(DAT_08bb23d0, DAT_08bb23f0);
    self->s1.init(DAT_08bb2378, DAT_08bb2398);
    self->s2.init(DAT_08bb2378, DAT_08bb2398);
    self->s3.init(DAT_08bb2320, DAT_08bb2340);
    self->s4.init(DAT_08bb2320, DAT_08bb2340);
    self->s5.init(DAT_08bb2320, DAT_08bb2340);
    self->s6.init(DAT_08bb2320, DAT_08bb2340);
    FUN_088a0604(&self->a, 1);
    FUN_088a0604(&self->b, 2);
    self->unk_110 = 0;
    self->tail.init();
}
// NEAR 108 words (113/114): 28-byte SlotBase stride matches all offsets (12,40,68,96,124,152,180); differs on hoisting DAT_08bb22e8 into s1 vs s0=this and store schedule. Ruled out: gcc404xsg-Os vs gcc404xs-Os, C++ member ctor vs init().
// near miss from lane ad1227-b06 (unreviewed)
