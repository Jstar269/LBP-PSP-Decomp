/* LBPMATCH module=EBOOT.BIN start=0x08975b94 end=0x08975c1c symbol=FUN_08975b94 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/FUN_0885e9dc.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08ad3088(void *m);
    void FUN_08ad2810(void *m);
}

struct RefObj_08975b94 {
    void *vptr;
    int unk_04;
    int rc;
    int unk_0c;
    int unk_10;
    int mutex;
    char pad_18[0x90];
    void *inner_a8;
};

struct RefPtr_08975b94 {
    RefObj_08975b94 *p;
};

struct Handle_08975b94 {
    RefObj_08975b94 *p;
    void *inner;
    float value;
};

extern "C" void FUN_08975b94(Handle_08975b94 *dst, const RefPtr_08975b94 *src, float val)
{
    RefObj_08975b94 *p = src->p;
    dst->p = p;
    if (p != 0) {
        FUN_08ad3088(&p->mutex);
        ++p->rc;
        FUN_08ad2810(&p->mutex);
    }
    dst->value = val;
    dst->inner = src->p->inner_a8;
}
