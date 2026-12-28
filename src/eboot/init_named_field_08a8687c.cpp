/* LBPMATCH module=EBOOT.BIN start=0x08a8687c end=0x08a86910 symbol=FUN_08a8687c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vd, Gemini 4 Neon), after src/eboot/FUN_088a1170_088a1170.c; exact match verified; names and types await human review. */
extern "C" {
    extern const char DAT_08bc4d78[];
    void FUN_08a6b5c4(void *);
    void FUN_08a9c164(void *, const char *);
    void FUN_08a9bff8(void *);
    int FUN_08a1d1bc(void *, int);
    void FUN_08a718dc(void *);
}

struct StrSlice_08a8687c {
    const char *ptr;
    unsigned int len;
};

struct StrBuf_08a8687c {
    const char *ptr;
    unsigned int len;
    unsigned char pad_08[0x10];
    StrBuf_08a8687c(const char *s) { FUN_08a9c164(this, s); }
    ~StrBuf_08a8687c() { FUN_08a9bff8(this); }
    operator StrSlice_08a8687c() const {
        StrSlice_08a8687c s;
        s.ptr = ptr;
        s.len = len;
        return s;
    }
};

extern "C" int FUN_08a9d790(StrSlice_08a8687c s);

struct Obj_08a8687c;
struct ObjVtbl_08a8687c {
    void *slots[25];
    void *(*get_mgr)(Obj_08a8687c *);
};

struct Obj_08a8687c {
    ObjVtbl_08a8687c *vt;
    unsigned char pad_04[0x2f0];
    int f2f4;
};

extern "C" void FUN_08a8687c(Obj_08a8687c *self)
{
    FUN_08a6b5c4(self);
    void *mgr = self->vt->get_mgr(self);
    {
        StrBuf_08a8687c name(DAT_08bc4d78);
        self->f2f4 = FUN_08a1d1bc(mgr, FUN_08a9d790(name));
    }
    FUN_08a718dc(self);
}
