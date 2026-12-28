/* LBPMATCH module=EBOOT.BIN start=0x08a5fd30 end=0x08a5fdc4 symbol=FUN_08a5fd30 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" {
    extern const char DAT_08bc4d78[];
    void FUN_08a6b5c4(void *);
    void FUN_08a9c164(void *, const char *);
    void FUN_08a9bff8(void *);
    int FUN_08a1d1bc(void *, int);
    void FUN_08a718dc(void *);
}
struct StrSlice_08a5fd30 { const char *ptr; unsigned int len; };
struct StrBuf_08a5fd30 {
    const char *ptr;
    unsigned int len;
    unsigned char pad_08[0x10];
    StrBuf_08a5fd30(const char *s) { FUN_08a9c164(this, s); }
    ~StrBuf_08a5fd30() { FUN_08a9bff8(this); }
    operator StrSlice_08a5fd30() const {
        StrSlice_08a5fd30 s;
        s.ptr = ptr;
        s.len = len;
        return s;
    }
};
extern "C" int FUN_08a9d790(StrSlice_08a5fd30 s);
struct Obj_08a5fd30;
struct ObjVtbl_08a5fd30 {
    void *slots[25];
    void *(*get_mgr)(Obj_08a5fd30 *);
};
struct Obj_08a5fd30 {
    ObjVtbl_08a5fd30 *vt;
    unsigned char pad_04[0x2f0];
    int unk_2f4;
};
extern "C" void FUN_08a5fd30(Obj_08a5fd30 *self)
{
    FUN_08a6b5c4(self);
    void *mgr = self->vt->get_mgr(self);
    {
        StrBuf_08a5fd30 name(DAT_08bc4d78);
        self->unk_2f4 = FUN_08a1d1bc(mgr, FUN_08a9d790(name));
    }
    FUN_08a718dc(self);
}
