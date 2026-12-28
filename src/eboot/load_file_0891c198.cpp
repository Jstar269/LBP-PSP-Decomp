/* LBPMATCH module=EBOOT.BIN start=0x0891c198 end=0x0891c29c symbol=FUN_0891c198 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/lookup_name_0894fd30.cpp; exact match verified; names and types await human review. */
struct Slice_0891c198 {
    int a, b;
};

struct Obj_0891c198 {
    char pad_00[8];
    int f8;
    char pad_0c[60];
    int size;
};

struct Self_0891c198 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void finish();
    virtual void alloc(int size);
    void *buf;
};

extern "C" {
    void FUN_08a9c304(void *, Slice_0891c198 *);
    void FUN_08a9bff8(void *);
    int FUN_08aaded8();
    void *FUN_08ab2a68(int, int, char *, int, Obj_0891c198 **);
    void *FUN_08ab2c20(int, int, Obj_0891c198 *, void *, int, int, int, int);
    void *FUN_08ab3244(int, int, Obj_0891c198 *);
    void FUN_08aad534(void *, int);
}

struct Name_0891c198 {
    int a, b;
    char *s;
    int pad4;
    long long rest[2];

    Name_0891c198(Slice_0891c198 sl) { FUN_08a9c304(this, &sl); }
    ~Name_0891c198() { FUN_08a9bff8(this); }
};

extern "C" int FUN_0891c198(Self_0891c198 *self, Slice_0891c198 *p)
{
    int size = 0;
    Name_0891c198 name(*p);
    int h = FUN_08aaded8();
    if (h != 0) {
        Obj_0891c198 *out = 0;
        FUN_08aad534(FUN_08ab2a68(h, 0, name.s, 1, &out), 0);
        if (out != 0) {
            size = out->size;
            self->alloc(size);
            FUN_08aad534(FUN_08ab2c20(out->f8, 0, out, self->buf, size, 0, -1, -1), 0);
            self->finish();
            FUN_08aad534(FUN_08ab3244(out->f8, 0, out), 0);
        }
    }
    return size;
}
