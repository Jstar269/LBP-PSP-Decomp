/* LBPMATCH module=EBOOT.BIN start=0x089890b0 end=0x089891e8 symbol=FUN_089890b0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/refptr_get_0893ddec.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08ad3088(void *m);
    void FUN_08ad2810(void *m);
    void FUN_088050b8(void *p);
    void FUN_088a827c(void *p);
    void FUN_08a9c5b0(void *dst, const void *src);
}

struct RefObj_089890b0 {
    void *vptr;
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

struct RefPtr_089890b0 {
    RefObj_089890b0 *p;

    RefPtr_089890b0 &operator=(const RefPtr_089890b0 &o)
    {
        RefObj_089890b0 *q = o.p;
        if (q)
            q->AddRef();
        RefObj_089890b0 *old = p;
        p = q;
        if (old)
            FUN_088050b8(old);
        return *this;
    }
};

struct Ref2Obj_089890b0 {
    int rc;
};

struct Ref2Ptr_089890b0 {
    Ref2Obj_089890b0 *p;

    Ref2Ptr_089890b0 &operator=(const Ref2Ptr_089890b0 &o)
    {
        Ref2Obj_089890b0 *q = o.p;
        if (q)
            ++q->rc;
        Ref2Obj_089890b0 *old = p;
        p = q;
        if (old)
            FUN_088a827c(old);
        return *this;
    }
};

struct Sub_089890b0 {
    char data[24];

    Sub_089890b0 &operator=(const Sub_089890b0 &o)
    {
        FUN_08a9c5b0(this, &o);
        return *this;
    }
};

struct Tail_089890b0 {
    RefPtr_089890b0 c;
    int val;
    Ref2Ptr_089890b0 d;

    Tail_089890b0 &operator=(const Tail_089890b0 &o)
    {
        c = o.c;
        val = o.val;
        d = o.d;
        return *this;
    }
};

struct Elem_089890b0 {
    Sub_089890b0 s;
    RefPtr_089890b0 a;
    RefPtr_089890b0 b;
    Tail_089890b0 tail;
};

extern "C" Elem_089890b0 *FUN_089890b0(Elem_089890b0 *dst, const Elem_089890b0 *src)
{
    *dst = *src;
    return dst;
}
