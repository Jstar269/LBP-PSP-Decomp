/* LBPMATCH module=EBOOT.BIN start=0x088bab48 end=0x088babcc symbol=FUN_088bab48 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_088ce628_088ce628.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_088050b8(void *);

struct Item_088bab48 {
    int f0;
    int f4;
    int rc;
    int f0c;
    int f10;
    int lock;
};

struct RefPtr_088bab48 {
    Item_088bab48 *p;
    inline RefPtr_088bab48 &operator=(const RefPtr_088bab48 &o)
    {
        Item_088bab48 *n = o.p;
        if (n != 0) {
            FUN_08ad3088(&n->lock);
            ++n->rc;
            FUN_08ad2810(&n->lock);
        }
        Item_088bab48 *old = p;
        p = n;
        if (old != 0) {
            FUN_088050b8(old);
        }
        return *this;
    }
};

struct Obj_088bab48 {
    unsigned char pad[48];
    RefPtr_088bab48 ref;
    unsigned char flag;
};

extern "C" void FUN_088bab48(Obj_088bab48 *self, const RefPtr_088bab48 *src, unsigned char flag)
{
    self->ref = *src;
    self->flag = flag;
}
