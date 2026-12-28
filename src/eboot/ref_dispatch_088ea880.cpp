/* LBPMATCH module=EBOOT.BIN start=0x088ea880 end=0x088ea904 symbol=FUN_088ea880 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_08915108.c; exact match verified; names and types await human review. */
struct Target_088ea880 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int call(void *arg);
    int pad_04;
    int count;
    int pad_0c[2];
    int lock[1];
};

struct Inner_088ea880 {
    char pad[144];
    Target_088ea880 *target;
};

struct Wrapper_088ea880 {
    Inner_088ea880 *inner;
};

extern "C" {
    void FUN_08ad3088(int *lock);
    void FUN_08ad2810(int *lock);
    void FUN_088050b8(Target_088ea880 *o);
}

extern "C" int FUN_088ea880(Wrapper_088ea880 *w, void *arg)
{
    Target_088ea880 *t = w->inner->target;
    if (t != 0) {
        FUN_08ad3088(t->lock);
        t->count = t->count + 1;
        FUN_08ad2810(t->lock);
    }
    int r = t->call(arg);
    FUN_088050b8(t);
    return r;
}
