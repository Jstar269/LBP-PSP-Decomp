/* LBPMATCH module=EBOOT.BIN start=0x088589ac end=0x08858c98 symbol=FUN_088589ac lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/profile_save_task.h"

struct SubEntry_088589ac {
    char unk_00[36];
    int unk_24;
    int unk_28;
};
struct LookupRes_088589ac {
    char unk_00[28];
    SubEntry_088589ac *entry;
};
struct Mgr_088589ac {
    char unk_00[224];
    char sub[4];
};
struct Key_088589ac {
    int unk_00;
    void *p;
    int unk_08;
};
struct Owner_088589ac {
    virtual void v0();
    virtual void destroy();
    int refs;
    int pending;
    char unk_0c[188];
    int state;
    char unk_cc[428];
    Mgr_088589ac *mgr;
    char unk_27c[8];
    Key_088589ac key1;
    Key_088589ac key2;
    Key_088589ac key0;
    char unk_2a4[18];
    char flag_2ba;
    char unk_2bb;
    int saved_2bc;
};
extern "C" LookupRes_088589ac *FUN_08857040(void *, void *);
extern "C" void FUN_08859200();
extern "C" void FUN_08859418();
extern "C" void FUN_08858d94();
extern "C" void FUN_08857cfc();
extern "C" void FUN_08857f50();
extern "C" void FUN_08882c5c();
extern "C" void FUN_089377f0(FileTaskRef *);
extern "C" void FUN_08857a40(Owner_088589ac *);

static inline void inc_refs(Owner_088589ac *self)
{
    FUN_08ad3088(&DAT_08bef8f4);
    self->refs++;
    self->pending++;
    FUN_08ad2810(&DAT_08bef8f4);
}

extern "C" void FUN_088589ac(Owner_088589ac *self)
{
    self->state = 5;
    void *sub = self->mgr->sub;
    Key_088589ac *k0 = &self->key0;
    if (k0->p) {
        SubEntry_088589ac *e = FUN_08857040(sub, k0)->entry;
        int b = e->unk_24;
        int a = e->unk_28;
        FileTaskRef task;
        FUN_0883b1bc(&task);
        task.p->unk_2c = b;
        task.p->flags |= 9;
        task.p->flags &= ~0x600;
        task.p->unk_28 = a;
        task.p->callback = FUN_08859200;
        task.p->owner = self;
        inc_refs(self);
        FUN_08882c5c();
        FUN_089377f0(&task);
    } else {
        self->flag_2ba = 1;
    }
    {
        SubEntry_088589ac *e = FUN_08857040(sub, &self->key1)->entry;
        int b = e->unk_24;
        self->saved_2bc = e->unk_28;
        FileTaskRef task;
        FUN_0883b1bc(&task);
        FileTask *t = task.p;
        t->unk_28 = self->saved_2bc; t->flags |= 9; t->flags &= ~0x600; t->unk_2c = b; t->callback = FUN_08859418; t->owner = self;
        inc_refs(self);
        FUN_08882c5c();
        FUN_089377f0(&task);
    }
    {
        SubEntry_088589ac *e = FUN_08857040(sub, &self->key2)->entry;
        int b = e->unk_24;
        int a = e->unk_28;
        FileTaskRef task;
        FUN_0883b1bc(&task);
        FileTask *t = task.p;
        t->callback = FUN_08858d94;
        t->onData = FUN_08857cfc;
        t->flags |= 1;
        t->flags &= ~0x600;
        t->unk_28 = a; t->unk_2c = b; t->onFinish = FUN_08857f50; t->owner = self; t->context = self;
        inc_refs(self);
        FUN_08882c5c();
        FUN_089377f0(&task);
    }
    FUN_08857a40(self);
}
// NEAR 4 (187/187 words, 4 instrs differ): Task 1 and Task 3 exact. Only Task 2 (+0x138): ai a0,s3,-1804 hoisted above lw a1,700(s2) vs ours using a0 for 700(s2). Ruled out: store-order permutations in Task 2 and inc_refs inline variations.
// near miss from lane ad1227-b12 (unreviewed)
