/* LBPMATCH module=EBOOT.BIN start=0x08859d30 end=0x08859e58 symbol=FUN_08859d30 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/posted_message.h"

struct Target_08859d30 {
    char unk_00[44];
    PostedRef *slot_a;
    PostedRef *slot_b;
};

extern Target_08859d30 *DAT_08bedc90;

struct Ref_08859d30 {
    PostedRef *p;
    ~Ref_08859d30() { releaseMessage(p); }
};

struct Obj_08859d30 {
    char unk_00[200];
    char source[412 - 200];
    unsigned char flag_a;
    unsigned char flag_b;
    unsigned char flag_c;
};

extern "C" Ref_08859d30 *FUN_088596cc(Ref_08859d30 *out, void *source);
extern "C" PostedRef **FUN_08859c80(PostedRef **dst, Ref_08859d30 *src);

extern "C" void FUN_08859d30(Obj_08859d30 *self, int mode)
{
    if (mode == 2) {
        self->flag_c = 1;
    } else {
        void *src = self->source;
        if (mode == 0) {
            Target_08859d30 *t = DAT_08bedc90;
            Ref_08859d30 r0;
            FUN_088596cc(&r0, src);
            FUN_08859c80(&t->slot_a, &r0);
            self->flag_a = 1;
        } else {
            Target_08859d30 *t = DAT_08bedc90;
            Ref_08859d30 r1;
            FUN_088596cc(&r1, src);
            FUN_08859c80(&t->slot_b, &r1);
            self->flag_b = 1;
        }
    }
}
// NEAR 16 instrs (74/74 words): exact size; branch register/slot swap (sp+4 vs sp+0 in mode==0 vs else); ruled out shared Ref, inline assign_wrapped, separate r0/r1.
// near miss from lane ad1227-m07 (unreviewed)
