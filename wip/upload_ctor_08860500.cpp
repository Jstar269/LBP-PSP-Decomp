/* LBPMATCH module=EBOOT.BIN start=0x08860500 end=0x0886082c symbol=FUN_08860500 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/tinyxml.h"
#include "lbp/request_handle.h"
#include "lbp/rd1c_rbtree.h"

inline void *operator new(unsigned, void *p) throw() { return p; }

struct Pair_08860500 {
    int a;
    int b;
    Pair_08860500() : a(0), b(0) {}
};
struct Sub1_08860500 {
    int unk_00;
    int unk_04;
    int unk_08;
    Sub1_08860500(int v) : unk_00(v), unk_04(0), unk_08(0) {}
};
struct Obj_08860500 {
    void *vt0;
    int unk_04[2];
    void *vt1;
    char unk_10[184];
    int state;
    void *subVt;
    char unk_d0[204];
    LockedRef *target;
    Sub1_08860500 sub1;
    Sub1_08860500 sub2;
    Pair_08860500 pairs[16];
    int unk_238;
    int unk_23c;
    char doc[72];
    char unk_288[12];
    RbTree tree;
    LockedRef *preFilterer;
    LockedRef *uploader;
    LockedRef *source;
    char unk_2b4[24];
    bool flag;
};
extern int DAT_08baf9a8;
extern int DAT_08baf9e0;
extern int DAT_08baf978;
extern "C" void *memset(void *, int, unsigned);
extern "C" void FUN_0886188c();
extern "C" void FUN_08879430(void *, int, void (*)(), int);
extern "C" void FUN_0885eac0(void *);
extern "C" void FUN_0885ea50(void *);
extern "C" void FUN_0886b250(void *, const char *);
extern "C" void FUN_08868a18(void *, const char *);

extern "C" void FUN_08860500(Obj_08860500 *self, int p2, LockedRef **src, LockedRef **tgt, int p5)
{
    FUN_08879430(self, p2, FUN_0886188c, p5);
    self->vt0 = &DAT_08baf9a8;
    self->vt1 = &DAT_08baf9e0;
    self->state = 0;
    FUN_0885d290(&self->subVt, 2, 0, 5);
    self->subVt = &DAT_08baf978;
    self->target = *tgt;
    if (*tgt) retainMessage(*tgt);
    self->sub1.unk_00 = 4;
    self->sub1.unk_04 = 0;
    self->sub1.unk_08 = 0;
    self->sub2.unk_00 = 3;
    self->sub2.unk_04 = 0;
    self->sub2.unk_08 = 0;
    for (int i = 15; i >= 0; i--) {
        self->pairs[i].a = 0;
        self->pairs[i].b = 0;
    }
    self->unk_238 = 0;
    self->unk_23c = 0;
    new (self->doc) TiXmlDocument();
    FUN_0885eac0(self->unk_288);
    memset(&self->tree.header, 0, sizeof(self->tree.header));
    self->tree.count = 0;
    self->tree.header.color = 0;
    self->tree.header.parent = 0;
    self->tree.header.left = &self->tree.header;
    self->tree.header.right = &self->tree.header;
    self->preFilterer = 0;
    self->uploader = 0;
    self->source = *src;
    if (*src) retainMessage(*src);
    FUN_0885ea50(self->unk_2b4);
    self->flag = false;
    {
        PostedRef *p = FUN_08a9e838(416);
        FUN_0886b250(p, "level resource upload");
        RequestHandle h(p);
        assignMessage(reinterpret_cast<LockedRef *&>(self->uploader), reinterpret_cast<LockedRef *>(p));
    }
    {
        PostedRef *p = FUN_08a9e838(752);
        FUN_08868a18(p, "pre-filterer");
        RequestHandle h(p);
        assignMessage(reinterpret_cast<LockedRef *&>(self->preFilterer), reinterpret_cast<LockedRef *>(p));
    }
}
// NEAR 88 (201/203 words): placement-new TiXmlDocument at +576 and tree at +660 match; remaining diffs are pairs countdown loop (15..-1) and register choices.
// near miss from lane ad1227-b12 (unreviewed)
