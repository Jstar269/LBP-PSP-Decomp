/* LBPMATCH module=EBOOT.BIN start=0x0884d5f4 end=0x0884d670 symbol=FUN_0884d5f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_0885e9dc.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_08ad3088(void *l);
extern "C" void FUN_08ad2810(void *l);
extern int DAT_08bef8f4;

struct Obj_0884d5f4 {
    int pad;
    int rc;
};

struct Handle_0884d5f4 {
    int f0;
    Obj_0884d5f4 *p;
    int f8;
};

extern "C" void FUN_0884d5f4(Handle_0884d5f4 *dst, Handle_0884d5f4 *src)
{
    dst->f0 = src->f0;
    Obj_0884d5f4 *p = src->p;
    dst->p = p;
    if (p) {
        FUN_08ad3088(&DAT_08bef8f4);
        p->rc = p->rc + 1;
        FUN_08ad2810(&DAT_08bef8f4);
    }
    dst->f8 = src->f8;
}
