/* LBPMATCH module=EBOOT.BIN start=0x089762a0 end=0x0897633c symbol=FUN_089762a0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/handle_copy_ctor_0887a1a0.cpp; exact match verified; names and types await human review. */
extern "C" {
    extern unsigned int DAT_08bef8f4;
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
}

struct OwnedStr_089762a0 {
    const unsigned short *data;
    int *rc;

    OwnedStr_089762a0(const OwnedStr_089762a0 &o) : data(o.data), rc(o.rc)
    {
        if (rc) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++(*rc);
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
};

struct TextArg_089762a0 {
    const unsigned short *ptr;
    int len;
    OwnedStr_089762a0 owned;
};

extern "C" void FUN_089762a0(TextArg_089762a0 *self, const OwnedStr_089762a0 *src)
{
    const unsigned short *p = src->data;
    int n = 0;
    if (p) {
        const unsigned short *q = p;
        while (*q)
            ++q;
        n = q - p;
    }
    self->ptr = p;
    self->len = n;
    self->owned.data = src->data;
    int *rc = src->rc;
    self->owned.rc = rc;
    if (rc) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++(*rc);
        FUN_08ad2810(&DAT_08bef8f4);
    }
}
