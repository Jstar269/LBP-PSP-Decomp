/* LBPMATCH module=EBOOT.BIN start=0x08858f94 end=0x08859088 symbol=FUN_08858f94 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium), after src/eboot/FUN_08871d5c.cpp; near miss, NOT exact. */
#include "lbp/posted_message.h"

extern "C" void FUN_0888256c();

struct Task_08858f94 : PostedRef {
    int cnt;
    char unk_0c[200 - 12];
    int state;
    char unk_cc[680 - 204];
    PostedRef *slot;
    char unk_2ac[696 - 684];
    bool flag;
    void mark_done() { flag = true; }
};

struct Info_08858f94 {
    char unk_00[0x34];
    int flag;
};

struct Owner_08858f94 {
    Info_08858f94 *info;
};

extern "C" void FUN_08858f94(Owner_08858f94 *o, Task_08858f94 *self)
{
    PostedRef *old = self->slot;
    self->slot = 0;
    releaseMessage(old);
    if (o->info->flag) {
        self->state = 7;
    } else {
        self->mark_done();
    }
    FUN_08ad3088(&DAT_08bef8f4);
    int r = --self->refs;
    self->cnt--;
    FUN_08ad2810(&DAT_08bef8f4);
    if (r == 0)
        self->destroy();
    FUN_0888256c();
}
// NEAR 2 instrs (60/61 words): retail puts sb v0,696(s2) before j L59028 and li v0,7 in bnez delay slot; ruled out bool/uchar, swapped if/else, inline mark_done(), gcc404xs-O2.
// near miss from lane ad1227-m07 (unreviewed)
