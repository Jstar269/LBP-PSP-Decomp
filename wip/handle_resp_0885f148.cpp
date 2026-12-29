/* LBPMATCH module=EBOOT.BIN start=0x0885f148 end=0x0885f314 symbol=FUN_0885f148 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/request_handle.h"
#include "lbp/rd3b_list.h"

struct Status_0885f148 {
    int code;
    int http;
    bool isError(int h) const { return code == 2 && http == h; }
};

struct Response_0885f148 {
    int unk_00;
    int status;
    char pad_08[0x0c];
    Status_0885f148 sub;
};

struct Self_0885f148 {
    char pad_00[0xc8];
    int state;
    Response_0885f148 resp;
    char pad_e8[0x1a0];
    ListLink list;
    char pad_290[0x1c];
    PostedRef *target;
    char pad_2b0[4];
    unsigned char flag_2b4;
    unsigned char flag_2b5;
};

extern PostedRef *DAT_08bedba4;
extern "C" RequestHandle FUN_0885cacc(Response_0885f148 *);
extern "C" const char *FUN_08875f58(PostedRef *, unsigned *);
extern "C" void FUN_0885eacc(Self_0885f148 *, const char *, unsigned char);
extern "C" void FUN_08869b04(PostedRef *, ListLink *);
extern "C" void FUN_0887cf34(PostedRef *, PostedRef **);

extern "C" void FUN_0885f148(Self_0885f148 *self)
{
    if (self->resp.status == 6) {
        unsigned size = 0;
        const char *data = FUN_08875f58(FUN_0885cacc(&self->resp).p, &size);
        FUN_0885eacc(self, data, 1);
        if (self->list.next != &self->list) {
            FUN_08869b04(self->target, &self->list);
            self->state = 6;
            RequestHandle h(self->target);
            retainMessage(h.p);
            FUN_0887cf34(DAT_08bedba4, &h.p);
        } else {
            self->state = 7;
        }
    } else if (self->resp.sub.isError(410)) {
        self->state = 10;
        self->flag_2b5 = 1;
    } else if (self->resp.sub.isError(401)) {
        self->state = 10;
        self->flag_2b4 = 1;
    } else {
        self->state = 11;
    }
}
// NOT exact when read on 29 December 2026: 112 words for 115, 112 differ.
// near miss from lane ad1227-b05 (unreviewed)
