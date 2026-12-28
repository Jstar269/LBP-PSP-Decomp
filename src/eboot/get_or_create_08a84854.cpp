/* LBPMATCH module=EBOOT.BIN start=0x08a84854 end=0x08a84a40 symbol=FUN_08a84854 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/refptr_get_0893ddec.cpp; exact match verified; names and types await human review. */
extern "C" {
    int FUN_08ad3088(void *m);
    int FUN_08ad2810(void *m);
    void FUN_088050b8(void *p);
    void *FUN_08aaaa80(void *mgr, const void *key);
    void *FUN_08a50fbc(void);
    void *FUN_08a51e74(void *mgr, int id);
    void *FUN_08b9e7a8(void *dst, const void *src, unsigned n);
}

struct Key_08a84854 {
    unsigned a;
    unsigned b;
    Key_08a84854(const Key_08a84854 &o) : a(o.a), b(o.b) {}
};

struct RefObj_08a84854;
struct RefObjVtbl_08a84854 {
    void *slots[4];
    void *(*alloc_buf)(RefObj_08a84854 *, unsigned);
    void *slot_14;
    void (*commit)(RefObj_08a84854 *, Key_08a84854, void **, unsigned, int);
};

struct RefObj_08a84854 {
    RefObjVtbl_08a84854 *vptr;
    int unk_04;
    int rc;
    int unk_0c;
    int unk_10;
    int mutex;
    void AddRef()
    {
        FUN_08ad3088(&mutex);
        ++rc;
        FUN_08ad2810(&mutex);
    }
};

struct RefPtr_08a84854 {
    RefObj_08a84854 *p;
    RefPtr_08a84854() : p(0) {}
    RefPtr_08a84854(RefObj_08a84854 *q) : p(q)
    {
        if (q)
            q->AddRef();
    }
    RefPtr_08a84854(const RefPtr_08a84854 &o) : p(o.p)
    {
        if (p)
            p->AddRef();
    }
    ~RefPtr_08a84854()
    {
        if (p)
            FUN_088050b8(p);
    }
    RefPtr_08a84854 &operator=(const RefPtr_08a84854 &o)
    {
        RefObj_08a84854 *q = o.p;
        if (q)
            q->AddRef();
        RefObj_08a84854 *old = p;
        p = q;
        if (old)
            FUN_088050b8(old);
        return *this;
    }
};

struct Data_08a84854 {
    unsigned char pad_00[0x20];
    unsigned size;
    void *src;
};

extern "C" void *DAT_08be84a8;
extern "C" RefPtr_08a84854 FUN_08877780(Key_08a84854 key);

extern "C" RefPtr_08a84854 FUN_08a84854(void *self, const Key_08a84854 *key, int id)
{
    (void)self;
    RefPtr_08a84854 out;
    if (key->b != 0)
        out = RefPtr_08a84854(static_cast<RefObj_08a84854 *>(FUN_08aaaa80(DAT_08be84a8, key)));
    if (out.p == 0) {
        Data_08a84854 *d = static_cast<Data_08a84854 *>(FUN_08a51e74(FUN_08a50fbc(), id));
        out = FUN_08877780(*key);
        unsigned sz = d->size;
        void *src = d->src;
        void *buf = out.p->vptr->alloc_buf(out.p, sz);
        FUN_08b9e7a8(buf, src, sz);
        out.p->vptr->commit(out.p, *key, &buf, sz, 1);
    }
    return out;
}
