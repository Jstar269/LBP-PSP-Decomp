/* LBPMATCH module=EBOOT.BIN start=0x08a356a4 end=0x08a356d8 symbol=FUN_08a356a4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/shape_ctor_08a0adf8.cpp; exact match verified; names and types await human review. */
struct Obj_08a356a4 {
    void *const *vtable;
    int pad[(0x188 - 4) / 4];
    int extra; /* +0x188 */
};

extern "C" void *const DAT_08bc7890[];
extern "C" void FUN_08a31dc8(Obj_08a356a4 *obj);

extern "C" void FUN_08a356a4(Obj_08a356a4 *obj)
{
    FUN_08a31dc8(obj);
    obj->vtable = DAT_08bc7890;
    obj->extra = 0;
}
