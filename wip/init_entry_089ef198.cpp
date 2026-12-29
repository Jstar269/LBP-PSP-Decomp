/* LBPMATCH module=EBOOT.BIN start=0x089ef198 end=0x089ef2fc symbol=FUN_089ef198 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
extern "C" {
    void FUN_089f1a64(int id);
    int FUN_089f19c0(int id);
    int FUN_08a9b8a4(void *ref, const char *s);
    unsigned FUN_08a9d790(const void *ref);
    void *FUN_08aaaa80(void *mgr, const void *ref);
    int FUN_08ad3088(void *m);
    int FUN_08ad2810(void *m);
    void FUN_088050b8(void *p);
    char *FUN_08ba10e8(char *dst, const char *src, unsigned n);
    extern void *DAT_08be84a8;
}

struct StrRef_089ef198 {
    const char *str;
    int len;
    StrRef_089ef198() {}
    StrRef_089ef198(const char *s)
    {
        int n = FUN_08a9b8a4(this, s);
        str = s;
        len = n;
    }
};

struct Sub_089ef198 {
    virtual void vt_00();
    virtual void vt_04();
    virtual void vt_08();
    virtual void vt_0c();
    virtual void vt_10();
    virtual void vt_14();
    virtual void vt_18();
    virtual void vt_1c();
    virtual void *get_val();
};

struct RefObj_089ef198 {
    void *vtbl;
    int unk_04;
    int rc;
    int unk_0c;
    int unk_10;
    int mutex;
    char pad_18[0x90];
    Sub_089ef198 *sub_a8;
    void AddRef()
    {
        FUN_08ad3088(&mutex);
        ++rc;
        FUN_08ad2810(&mutex);
    }
};

struct RefPtr_089ef198 {
    RefObj_089ef198 *p;
    void set(RefObj_089ef198 *q)
    {
        if (q)
            q->AddRef();
        RefObj_089ef198 *old = p;
        p = q;
        if (old)
            FUN_088050b8(old);
        if (q)
            FUN_088050b8(q);
    }
};

struct Entry_089ef198 {
    RefPtr_089ef198 res_00;
    void *val_04;
    char name_08[80];
    int unk_58;
    int unk_5c;
    unsigned hash_60;
};

static inline StrRef_089ef198 make_ref_089ef198(const char *name)
{
    return StrRef_089ef198(name);
}

static inline unsigned hash_str_089ef198(const char *name)
{
    StrRef_089ef198 a(name);
    unsigned h = FUN_08a9d790(&a);
    StrRef_089ef198 b = make_ref_089ef198(name);
    return h;
}

extern "C" void FUN_089ef198(Entry_089ef198 *self, const char *name)
{
    self->res_00.p = 0;
    self->unk_58 = 0;
    self->unk_5c = 0;
    FUN_089f1a64(27);
    self->hash_60 = hash_str_089ef198(name);
    StrRef_089ef198 key(name);
    RefObj_089ef198 *o = (RefObj_089ef198 *)FUN_08aaaa80(DAT_08be84a8, &key);
    if (o)
        o->AddRef();
    self->res_00.set(o);
    if (self->res_00.p) {
        Sub_089ef198 *sub = self->res_00.p->sub_a8;
        self->val_04 = sub->get_val();
        FUN_08ba10e8(self->name_08, name, 79);
    }
    FUN_089f19c0(27);
}
// NEAR 8 aligned / 8 in place (89/89 words in Round 1): stack slot swap of the two unused/used StrRef temporaries (sp+8 vs sp+16) + v1/a1.
// Note: Round 3 helper experiment regressed; revert b/a inside hash_str when resuming. Ruled out: cc=gcc402x-O2, moving key ctor above push(27), dropping unused second StrRef.
// near miss from lane ad1227-m05 (unreviewed)
