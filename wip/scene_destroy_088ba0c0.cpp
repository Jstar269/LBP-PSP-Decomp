/* LBPMATCH module=EBOOT.BIN start=0x088ba0c0 end=0x088ba2c4 symbol=FUN_088ba0c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
extern "C" {
    void FUN_08a2d874(void *a, void *b);
    void FUN_0880fb20(void *p);
    void FUN_0896ee30(void *p);
    void *FUN_08a50fbc(void);
    void FUN_08a5490c(void *p);
    void FUN_089eebc8(void);
    void FUN_08a2332c(void);
    void *FUN_0895a96c(void);
    void FUN_0895b7f0(void *p);
    void FUN_089f960c(void);
    void *FUN_08a10f1c(void);
    void FUN_08a12130(void *p);
    void FUN_0883c3b4(void *t);
    void FUN_088b83c8(void *t);
    void FUN_088b9fcc(void *t);
    void FUN_0896f114(void);
    void FUN_08962b48(void *p);
    void *FUN_08914a7c(void);
    void FUN_089150b4(void *p);
    void *FUN_089ed3e8(void);
    void FUN_089ed42c(void *p);
    void FUN_089ed3f4(void *p);
    void FUN_08a1febc(void);
    void FUN_08a233b0(void);
    void FUN_08a2b67c(void *p);
    void FUN_08a29c04(void *p);
    void FUN_088050b8(void *p);
    void FUN_08a232f8(unsigned colour);
    void FUN_08a9de70(void);
    void FUN_08a2d0d0(void *p);
}

struct Sub38_088ba0c0 {
    virtual void v0();
    virtual void destroy();
};

struct GlobalRes_088ba0c0 {
    unsigned char pad[0x3b8];
    void *f3b8;
};

struct Owner_088ba0c0 {
    unsigned char pad_00[0x10];
    unsigned char flag_10;
    unsigned char pad_11[0x27];
    Sub38_088ba0c0 *sub_38;
    unsigned char pad_3c[0x04];
    unsigned char tree_40[0x18];
    unsigned char tree_58[0x18];
    unsigned char tree_70[0x18];
    unsigned char tree_88[0x18];
    unsigned char tree_a0[0x18];
    void *obj_b8;
    void *obj_bc;
    void *obj_c0;
    void *ref_c4;
};

extern void *DAT_08bee54c;
extern void *DAT_08bee558;
extern GlobalRes_088ba0c0 DAT_08bf0000;
extern unsigned char DAT_08bee540;
extern unsigned char DAT_08bee528[0x18];
extern unsigned char DAT_08bee510[0x18];
extern int DAT_08bf88c4;

extern "C" void FUN_088ba0c0(Owner_088ba0c0 *self)
{
    void *saved = DAT_08bee54c;
    FUN_08a2d874(DAT_08bee558, saved);
    if (self->sub_38)
        FUN_0880fb20(self->sub_38);
    FUN_0896ee30(DAT_08bf0000.f3b8);
    if (self->sub_38) {
        self->sub_38->destroy();
        self->sub_38 = 0;
    }
    FUN_08a5490c(FUN_08a50fbc());
    FUN_089eebc8();
    FUN_08a2332c();
    if (!self->flag_10)
        FUN_0895b7f0(FUN_0895a96c());
    FUN_089f960c();
    FUN_08a12130(FUN_08a10f1c());
    FUN_0883c3b4(self->tree_40);
    FUN_088b83c8(self->tree_58);
    FUN_0883c3b4(self->tree_70);
    FUN_088b83c8(self->tree_88);
    FUN_088b9fcc(self->tree_a0);
    if (!DAT_08bee540) {
        FUN_0883c3b4(DAT_08bee528);
        FUN_088b83c8(DAT_08bee510);
    }
    FUN_0896f114();
    void *b8 = self->obj_b8;
    if (b8) {
        FUN_08962b48(b8);
        delete (char *)b8;
    }
    FUN_089150b4(FUN_08914a7c());
    FUN_089ed42c(FUN_089ed3e8());
    FUN_089ed3f4(FUN_089ed3e8());
    FUN_08a1febc();
    FUN_08a233b0();
    void *c0 = self->obj_c0;
    if (c0) {
        FUN_08a2b67c(c0);
        delete (char *)c0;
    }
    void *bc = self->obj_bc;
    if (bc) {
        FUN_08a29c04(bc);
        delete (char *)bc;
    }
    void *ref = self->ref_c4;
    self->ref_c4 = 0;
    if (ref)
        FUN_088050b8(ref);
    FUN_08a232f8(0xff0f0f0f);
    DAT_08bf88c4 = -1;
    if (!self->flag_10)
        FUN_08a9de70();
    FUN_08a2d0d0(saved);
}
// NEAR 10 words (129/129): prologue +0x4..+0x28 orders sw s2/s1/ra/s0 and lw DAT_08bee54c/558 differently; rest of function (+0x2c..+0x200) is byte-identical. Ruled out: int/void*/struct globals, inline helper.
// near miss from lane ad1227-b06 (unreviewed)
