/* LBPMATCH module=EBOOT.BIN start=0x08873394 end=0x088733f0 symbol=FUN_08873394 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_088733f0.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_08a9e0c4(void *p);
extern "C" void FUN_0886cd04(void *p);
extern void *DAT_08bb0548[];

struct Obj_08873394 {
    void **vt;
    int pad[12];
    void (*release)(void *);
    void *buf;
    void *res;
};

extern "C" void FUN_08873394(Obj_08873394 *o)
{
    o->vt = DAT_08bb0548;
    if (o->buf)
        FUN_08a9e0c4(o->buf);
    if (o->res)
        o->release(o->res);
    FUN_0886cd04(o);
}
