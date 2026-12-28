/* LBPMATCH module=EBOOT.BIN start=0x088b8028 end=0x088b8080 symbol=FUN_088b8028 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp-gameplay-state, Claude Sonnet); exact match verified; names and types await human review. */

struct StrView;
extern "C" int FUN_08a9b8a4(StrView *, const char *);
extern "C" void FUN_08a9c3ac(void *, const StrView *);

struct StrView {
    const char *s;
    int len;
    inline StrView(const char *p)
    {
        len = FUN_08a9b8a4(this, p);
        s = p;
    }
};

struct OutStr {
    inline void set(const StrView &sv)
    {
        FUN_08a9c3ac(this, &sv);
    }
};

struct Obj {
    unsigned char pad_00[0x18];
    OutStr text;
    unsigned char pad_19[0x1b];
    unsigned char flag;
};

extern "C" void FUN_088b8028(Obj *self, const char *str, unsigned char flag)
{
    self->text.set(StrView(str));
    self->flag = flag;
}
