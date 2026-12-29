/* LBPMATCH module=EBOOT.BIN start=0x0885ee84 end=0x0885f148 symbol=FUN_0885ee84 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/profile_save_task.h"

struct PostedRef_0885ee84 {
    virtual void v0();
    virtual void destroy();
    int refs;
};
struct RequestHandle_0885ee84 {
    PostedRef_0885ee84 *p;
    ~RequestHandle_0885ee84() {
        PostedRef_0885ee84 *q = p;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --q->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!n) q->destroy();
        }
    }
};
struct SlotTarget_0885ee84 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    char unk_08[28];
    int unk_24;
    int unk_28;
};
struct Src_0885ee84 {
    char unk_00[20];
    SlotTarget_0885ee84 *target;
    char unk_18[12];
    int unk_24;
    int unk_28;
};
struct OptId_0885ee84 {
    int has;
    unsigned id;
};
struct Info_0885ee84 {
    char unk_00[116];
    OptId_0885ee84 opt;
};
struct SubReq_0885ee84 {
    int unk_00;
    int state;
    char unk_08[12];
    int err1_kind;
    int err1_code;
};
struct Owner_0885ee84 {
    virtual void v0();
    virtual void destroy();
    int refs;
    int pending;
    char unk_0c[188];
    int state;
    SubReq_0885ee84 req;
    int err2_kind;
    int err2_code;
    char unk_e8[172];
    Src_0885ee84 *src;
    char unk_1a0[272];
    Info_0885ee84 *info;
    char flag1;
    char flag2;
    char unk_2b6[2];
    OptId_0885ee84 opt;
    int unk_2c0;
    SlotTarget_0885ee84 *target;
};
extern "C" RequestHandle_0885ee84 FUN_0885cacc(SubReq_0885ee84 *);
extern "C" char *FUN_08875f58(PostedRef_0885ee84 *, unsigned *);
extern "C" void FUN_0885eacc(Owner_0885ee84 *, char *, int);
extern "C" void FUN_0886f680(Src_0885ee84 *, char *, int);
extern "C" void FUN_0885e13c();
extern "C" void FUN_08882c5c();

extern "C" void FUN_0885ee84(Owner_0885ee84 *self)
{
    SubReq_0885ee84 *req = &self->req;
    if (req->state == 6) {
        unsigned size = 0;
        char *data = FUN_08875f58(FUN_0885cacc(req).p, &size);
        FUN_0885eacc(self, data, 0);
        self->flag2 = 0;
        OptId_0885ee84 opt = self->info->opt;
        self->flag1 = 0;
        self->opt = opt;
        Src_0885ee84 **srcPtr = &self->src;
        SlotTarget_0885ee84 *q = (*srcPtr)->target;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            q->refs++;
            FUN_08ad2810(&DAT_08bef8f4);
        }
        SlotTarget_0885ee84 *old = self->target;
        self->target = q;
        if (old) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --old->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!n) old->destroy();
        }
        FileTaskRef task;
        FUN_0883b1bc(&task);
        char path[128];
        FUN_0886f680(*srcPtr, path, 128);
        PathKey key;
        key.tag = FUN_08a9b8a4(&key, path);
        key.path = path;
        FUN_089211a8(task.p, &key);
        Src_0885ee84 *s = *srcPtr;
        task.p->flags |= 0x84;
        task.p->callback = FUN_0885e13c;
        task.p->unk_2c = s->unk_24;
        task.p->unk_28 = s->unk_28;
        task.p->owner = self;
        self->state = 9;
        FUN_08ad3088(&DAT_08bef8f4);
        self->refs++;
        self->pending++;
        FUN_08ad2810(&DAT_08bef8f4);
        FUN_08882c5c();
        FUN_0893773c(&task);
    } else if (self->req.err1_kind == 2 && self->req.err1_code == 410) {
        self->state = 10;
        self->flag2 = 1;
    } else if (self->err2_kind == 2 && self->err2_code == 401) {
        self->state = 10;
        self->flag1 = 1;
    } else {
        self->state = 11;
    }
}
// NEAR 102 (172/177 words): all offsets match (src 412, info 688, flag1 692, flag2 693, opt 696, target 708); remaining diffs are s3/s4 swap and FileTask path/key setup.
// near miss from lane ad1227-b12 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 102 words differed in the lane
