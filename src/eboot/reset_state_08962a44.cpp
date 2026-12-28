/* LBPMATCH module=EBOOT.BIN start=0x08962a44 end=0x08962b48 symbol=FUN_08962a44 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/object_setup_089aef00.c; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08a9c014(void *p);
    void FUN_08a9c0b4(void *dst, const void *src);
    void FUN_08a9bff8(void *p);
    void FUN_088d4ae0(void *src, void *dst, int flag);
    void *FUN_0895a96c();
    void FUN_0895b95c(void *obj, int a1, int a2);
    int FUN_088415f8(void *obj);
    int FUN_0891d6e4(void *inner);
    int FUN_08841744(void *obj, int flag);
    void FUN_08841aac(void *obj, int a1, int a2);
}

struct KeyHolder_08962a44 {
    char data[24];

    KeyHolder_08962a44() { FUN_08a9c014(this); }
    KeyHolder_08962a44(const KeyHolder_08962a44 &o) { FUN_08a9c0b4(this, &o); }
    ~KeyHolder_08962a44() { FUN_08a9bff8(this); }
};

extern "C" void FUN_088b5468(KeyHolder_08962a44 key);

struct StateA_08962a44 {
    int unk_00;
    unsigned char flag_04;
};

struct StateB_08962a44 {
    char pad_00[0x50];
    unsigned char flag_50;
};

struct Sub_08962a44 {
    char pad_00[0xa8];
    void *inner_a8;
};

struct Obj_08962a44 {
    int unk_00;
    int unk_04;
    Sub_08962a44 *sub_08;
};

extern void *DAT_08beecb4;
extern StateA_08962a44 *DAT_08be8480;
extern unsigned char DAT_08bec4a9;
extern Obj_08962a44 *DAT_08bedb54;

extern "C" void FUN_08962a44()
{
    void *mgr = DAT_08beecb4;
    KeyHolder_08962a44 key;
    FUN_088d4ae0(mgr, &key, 0);
    DAT_08bec4a9 = 0;
    if (DAT_08be8480 != 0)
        DAT_08be8480->flag_04 = 0;
    if (static_cast<StateB_08962a44 *>(FUN_0895a96c())->flag_50 != 0)
        FUN_0895b95c(FUN_0895a96c(), 0, 0);
    if (FUN_088415f8(DAT_08bedb54) != 0) {
        Obj_08962a44 *obj = DAT_08bedb54;
        int x = FUN_0891d6e4(obj->sub_08->inner_a8);
        int y = FUN_08841744(DAT_08bedb54, 1);
        FUN_08841aac(obj, x, y);
    }
    FUN_088b5468(key);
}
