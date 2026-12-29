/* LBPMATCH module=EBOOT.BIN start=0x08881d98 end=0x088820e0 symbol=FUN_08881d98 lang=c++ cc=gcc410-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/posted_message.h"

struct Hash_08881d98 {
    unsigned char data[20];
};

struct Handle_08881d98 {
    PostedRef *p;
    Handle_08881d98(PostedRef *v = 0) : p(v) {}
    ~Handle_08881d98() { releaseMessage(p); }
};

struct Owned_08881d98 {
    char pad_00[8];
    int refs;
    char pad_0c[8];
    char lock;
};

struct OwnedHandle_08881d98 {
    Owned_08881d98 *p;
    OwnedHandle_08881d98() : p(0) {}
    ~OwnedHandle_08881d98();
};

extern "C" void FUN_088050b8(Owned_08881d98 *);

inline OwnedHandle_08881d98::~OwnedHandle_08881d98()
{
    if (p)
        FUN_088050b8(p);
}

struct Meta_08881d98 : PostedRef {
    char pad_08[0x04];
    PostedRef *name;
    PostedRef *desc;
    char pad_14[0x18];
    Hash_08881d98 hash;
    char pad_40[0x18];
    unsigned char flag_58;
    char pad_59[0x17];
    unsigned char flag_70;
    char pad_71[0x0b];
};

struct Pair_08881d98 {
    int a;
    int b;
};

struct Payload_08881d98 {
    int id;
    const unsigned short *title;
    const unsigned short *body;
    char pad_0c[0x08];
    unsigned char flag_14;
    unsigned char flag_15;
    char pad_16[2];
    OwnedHandle_08881d98 *owned;
};

struct Args_08881d98 {
    int mode;
    Payload_08881d98 payload;
};

extern char DAT_08bb0aa0[];
extern "C" void FUN_0887ffec(void *, const Pair_08881d98 *);
extern "C" const Hash_08881d98 *FUN_08882758();
extern "C" void FUN_08877034(PostedRef *, const unsigned short *);
extern "C" void FUN_08859c80(PostedRef **, Handle_08881d98 *);
extern "C" void FUN_088710e8(PostedRef *, int, OwnedHandle_08881d98 *, int, int);
extern "C" void FUN_08860500(void *, const char *, Handle_08881d98 *, Handle_08881d98 *, int);

extern "C" void *FUN_08881d98(const Args_08881d98 *args)
{
    Pair_08881d98 pair;
    pair.a = 1;
    pair.b = 0;
    Meta_08881d98 *m = static_cast<Meta_08881d98 *>(static_cast<PostedRef *>(FUN_08a9e838(124)));
    FUN_0887ffec(m, &pair);
    Handle_08881d98 meta(m);
    m->hash = *FUN_08882758();
    const Payload_08881d98 *p = &args->payload;
    {
        PostedRef *s = FUN_08a9e838(16);
        FUN_08877034(s, p->title);
        Handle_08881d98 h(s);
        FUN_08859c80(&m->desc, &h);
    }
    {
        PostedRef *s = FUN_08a9e838(16);
        FUN_08877034(s, p->body);
        Handle_08881d98 h(s);
        FUN_08859c80(&m->name, &h);
    }
    m->flag_58 = p->flag_14;
    m->flag_70 = p->flag_15;
    OwnedHandle_08881d98 owned;
    if (p->owned) {
        Owned_08881d98 *o = p->owned->p;
        if (o) {
            FUN_08ad3088(&o->lock);
            ++o->refs;
            FUN_08ad2810(&o->lock);
        }
        Owned_08881d98 *old = owned.p;
        owned.p = o;
        if (old)
            FUN_088050b8(old);
    }
    void *res;
    if (args->mode == 3) {
        PostedRef *sp = FUN_08a9e838(160);
        FUN_088710e8(sp, p->id, &owned, 3, 0);
        Handle_08881d98 sub(sp);
        res = FUN_08a9e838(720);
        FUN_08860500(res, DAT_08bb0aa0, &meta, &sub, 3);
    } else {
        PostedRef *sp = FUN_08a9e838(160);
        FUN_088710e8(sp, p->id, &owned, args->mode, 1);
        Handle_08881d98 sub(sp);
        res = FUN_08a9e838(720);
        FUN_08860500(res, DAT_08bb0aa0, &meta, &sub, args->mode);
    }
    return res;
}
// NOT exact when read on 29 December 2026: 210 words for 210, 200 differ.
// near miss from lane ad1227-b05 (unreviewed)
