/* LBPMATCH module=EBOOT.BIN start=0x08881a14 end=0x08881bf8 symbol=FUN_08881a14 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/locked_delete_ref.h"

struct Ref_08881a14 {
    LockedDeleteRef *ptr;
    Ref_08881a14() : ptr(0) {}
    ~Ref_08881a14() { releaseLockedRef(ptr); }
};

struct GlobalMgr_08881a14 {
    char pad_00[0x2c];
    Ref_08881a14 slot_2c;
    Ref_08881a14 slot_30;
    LockedDeleteRef *slot_34;
};

struct SubA_08881a14 {
    unsigned char a;
    unsigned char b;
    char pad_02[2];
    int c;
    int d;
    void reset() { d = 0; c = 0; b = 0; }
};

struct Obj_08881a14 {
    int unk_00;
    SubA_08881a14 sub_04;
    char pad_10[0x0c];
    char sub_1c[0x14];
    void *buf_30;
    int unk_34;
    int unk_38;
    void *buf_3c;
    int unk_40;
    int unk_44;
    int unk_48;
    int unk_4c;
    int unk_50;
    int unk_54;
    char sub_58[4];
};

extern GlobalMgr_08881a14 *DAT_08bedc90;
extern void *DAT_08bedd04;
extern void *DAT_08bedc38;
extern void *DAT_08bedc30;
extern void *DAT_08bedc34;
extern void *DAT_08bedfa8;

extern "C" {
    void FUN_08880ec0(Obj_08881a14 *);
    void FUN_08a9e0c4(void *);
    void FUN_08859c80(Ref_08881a14 *, const Ref_08881a14 *);
    void FUN_0887ff4c(void *);
    void FUN_08890c4c(void *);
    void FUN_08886c2c(void *);
    void FUN_08897590(void *);
    void FUN_088990d8(void *);
    void FUN_08892928(void *);
    void FUN_08880270(void *);
}

extern "C" void FUN_08881a14(Obj_08881a14 *self)
{
    FUN_08880ec0(self);
    if (self->buf_30)
        FUN_08a9e0c4(self->buf_30);
    self->buf_30 = 0;
    self->unk_34 = 0;
    self->unk_38 = 0;
    if (self->buf_3c)
        FUN_08a9e0c4(self->buf_3c);
    self->buf_3c = 0;
    self->unk_40 = 0;
    self->unk_48 = 0;
    self->unk_44 = 0;
    self->unk_4c = 0;
    self->unk_50 = 0;
    self->unk_54 = 0;

    FUN_08859c80(&DAT_08bedc90->slot_2c, &Ref_08881a14());
    FUN_08859c80(&DAT_08bedc90->slot_30, &Ref_08881a14());
    LockedDeleteRef *old = DAT_08bedc90->slot_34;
    DAT_08bedc90->slot_34 = 0;
    releaseLockedRef(old);

    self->sub_04.reset();
    self->sub_04.a = 0;

    FUN_0887ff4c(self->sub_1c);
    FUN_08890c4c(DAT_08bedd04);
    FUN_08886c2c(DAT_08bedc38);
    FUN_08897590(DAT_08bedc30);
    FUN_088990d8(DAT_08bedc34);
    FUN_08892928(DAT_08bedfa8);
    FUN_08880270(self->sub_58);
}
