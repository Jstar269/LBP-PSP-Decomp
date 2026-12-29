/* LBPMATCH module=EBOOT.BIN start=0x08858230 end=0x08858454 symbol=FUN_08858230 lang=c++ cc=gcc404xs-Os rodata=0x08baf328 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/request_handle.h"

struct Sub_08858230 {
    int unk_00;
    int unk_04;
    int unk_08;
    Sub_08858230() : unk_04(0), unk_08(0) {}
};

struct Pair_08858230 {
    int a;
    int b;
};

struct DownloadObj_08858230 {
    void **vt0;
    int pad_04[2];
    void **vt3;
    char pad_10[0xb8];
    int state_c8;
    PostedRef *owner_cc;
    Pair_08858230 pair_d0;
    char buf_d8[0xd0];
    char sub_1a8[0xd0];
    PostedRef *res_278;
    int unk_27c;
    int kind_280;
    int unk_284;
    Sub_08858230 sub_288;
    Sub_08858230 sub_294;
    Sub_08858230 sub_2a0;
    int unk_2ac;
    int unk_2b0;
    char *label_2b4;
    unsigned char flag_2b8;
    unsigned char flag_2b9;
    unsigned char flag_2ba;
    unsigned char flag_2bb;
};

extern void *DAT_08baf2a8[];
extern void *DAT_08baf2e0[];
extern char DAT_08baf328[];
extern "C" void FUN_08858c98();
extern "C" void FUN_08879430(DownloadObj_08858230 *, const char *, void (*)(), int);
extern "C" void FUN_08858108(void *);
extern "C" void FUN_0886b2c0(void *);
extern "C" void FUN_0886b164(PostedRef *, const char *);
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);

extern "C" void FUN_08858230(DownloadObj_08858230 *self, const char *name, PostedRef **owner, const Pair_08858230 *pair, const char *label, int kind)
{
    FUN_08879430(self, name, FUN_08858c98, kind);
    self->vt0 = DAT_08baf2a8;
    self->vt3 = DAT_08baf2e0;
    self->owner_cc = *owner;
    retainMessage(self->owner_cc);
    self->pair_d0.a = pair->a;
    self->pair_d0.b = pair->b;
    FUN_08858108(self->buf_d8);
    FUN_0886b2c0(self->sub_1a8);
    self->kind_280 = kind;
    self->sub_2a0.unk_00 = 4;
    self->res_278 = 0;
    self->unk_27c = 0;
    self->sub_288.unk_00 = 0;
    self->sub_294.unk_00 = 0;
    self->unk_284 = 0;
    self->unk_2ac = 0;
    self->unk_2b0 = 0;
    PostedRef *res = FUN_08a9e838(468);
    RequestHandle h(res);
    FUN_0886b164(res, DAT_08baf328);
    assignMessage(self->res_278, h.p);
    self->label_2b4 = new char[strlen(label) + 1];
    strcpy(self->label_2b4, label);
    self->flag_2bb = 0;
    self->state_c8 = 0;
    self->flag_2ba = self->flag_2bb;
    self->flag_2b8 = self->flag_2ba;
    self->flag_2b9 = self->flag_2b8;
}
// NOT exact when read on 29 December 2026: 129 words for 137, 95 differ.
// near miss from lane ad1227-b05 (unreviewed)
