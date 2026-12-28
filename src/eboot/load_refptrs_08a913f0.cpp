/* LBPMATCH module=EBOOT.BIN start=0x08a913f0 end=0x08a915c8 symbol=FUN_08a913f0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" {
    int FUN_08ad3088(void *m);
    int FUN_08ad2810(void *m);
    void FUN_088050b8(void *p);
    void *FUN_08aaab30(void *mgr, const char *name);
}

struct RefObj_08a913f0 {
    void *vtbl;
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

template <class T>
struct RefPtr_08a913f0 {
    T *p;
    RefPtr_08a913f0(T *q) : p(q) { if (p) p->AddRef(); }
    ~RefPtr_08a913f0() { if (p) FUN_088050b8(p); }
    RefPtr_08a913f0 &operator=(const RefPtr_08a913f0 &o)
    {
        if (o.p)
            o.p->AddRef();
        T *old = p;
        p = o.p;
        if (old)
            FUN_088050b8(old);
        return *this;
    }
};

inline void *&resource_manager()
{
    static void *manager;
    return manager;
}
extern const char DAT_08bc9f14[];
extern const char DAT_08bc5c5c[];
extern const char DAT_08bc9f48[];

extern "C" void FUN_08a913f0(RefPtr_08a913f0<RefObj_08a913f0> &out0, RefPtr_08a913f0<RefObj_08a913f0> &out1, int unused, RefPtr_08a913f0<RefObj_08a913f0> &out2)
{
    (void)unused;
    out0 = RefPtr_08a913f0<RefObj_08a913f0>(static_cast<RefObj_08a913f0 *>(FUN_08aaab30(resource_manager(), DAT_08bc9f14)));
    out1 = RefPtr_08a913f0<RefObj_08a913f0>(static_cast<RefObj_08a913f0 *>(FUN_08aaab30(resource_manager(), DAT_08bc5c5c)));
    out2 = RefPtr_08a913f0<RefObj_08a913f0>(static_cast<RefObj_08a913f0 *>(FUN_08aaab30(resource_manager(), DAT_08bc9f48)));
}
