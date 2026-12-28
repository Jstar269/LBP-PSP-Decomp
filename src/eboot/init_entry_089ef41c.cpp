/* LBPMATCH module=EBOOT.BIN start=0x089ef41c end=0x089ef534 symbol=FUN_089ef41c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/FUN_0899385c.c; MATCH-PENDING matching idiom: the second string reference is built and never read, as retail does; exact match verified; names and types await human review. */
extern "C" {
    void FUN_089f1a64(int id);
    void FUN_089f19c0(int id);
    int FUN_08a9b8a4(void *ref, const char *s);
    unsigned FUN_08a9d790(const void *ref);
    int FUN_08ad3088(void *m);
    int FUN_08ad2810(void *m);
    void FUN_088050b8(void *p);
    char *FUN_08ba10e8(char *dst, const char *src, unsigned n);
}

struct StrRef_089ef41c {
    const char *str;
    int len;
    StrRef_089ef41c() {}
    StrRef_089ef41c(const char *s)
    {
        int n = FUN_08a9b8a4(this, s);
        str = s;
        len = n;
    }
};

struct Sub_089ef41c {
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

struct RefObj_089ef41c {
    void *vtbl;
    int unk_04;
    int rc;
    int unk_0c;
    int unk_10;
    int mutex;
    char pad_18[0x90];
    Sub_089ef41c *sub_a8;
    void AddRef()
    {
        FUN_08ad3088(&mutex);
        ++rc;
        FUN_08ad2810(&mutex);
    }
};

struct RefPtr_089ef41c {
    RefObj_089ef41c *p;
    RefPtr_089ef41c &operator=(const RefPtr_089ef41c &o)
    {
        RefObj_089ef41c *q = o.p;
        if (q)
            q->AddRef();
        RefObj_089ef41c *old = p;
        p = q;
        if (old)
            FUN_088050b8(old);
        return *this;
    }
};

struct Entry_089ef41c {
    RefPtr_089ef41c res_00;
    void *val_04;
    char name_08[80];
    int unk_58;
    int unk_5c;
    unsigned hash_60;
};

static inline unsigned hash_str_089ef41c(const char *name)
{
    StrRef_089ef41c b;
    StrRef_089ef41c a(name);
    unsigned h = FUN_08a9d790(&a);
    b = StrRef_089ef41c(name);
    return h;
}

extern "C" void FUN_089ef41c(Entry_089ef41c *self, const RefPtr_089ef41c *src, const char *name)
{
    self->res_00.p = 0;
    self->val_04 = 0;
    self->unk_58 = 0;
    self->unk_5c = 0;
    FUN_089f1a64(27);
    self->hash_60 = hash_str_089ef41c(name);
    self->res_00 = *src;
    Sub_089ef41c *sub = self->res_00.p->sub_a8;
    self->val_04 = sub->get_val();
    FUN_08ba10e8(self->name_08, name, 79);
    FUN_089f19c0(27);
}
