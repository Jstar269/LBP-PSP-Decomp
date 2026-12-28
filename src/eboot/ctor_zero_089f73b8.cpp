/* LBPMATCH module=EBOOT.BIN start=0x089f73b8 end=0x089f73ec symbol=FUN_089f73b8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/shape_ctor_08a0adf8.cpp; exact match verified; names and types await human review. */
struct Obj_089f73b8 {
    void *const *vtable;
    int pad[(0x24 - 4) / 4];
    int extra; /* +0x24 */
};

extern "C" void *const DAT_08bc2ad8[];
extern "C" void FUN_0899e41c(Obj_089f73b8 *obj);

extern "C" void FUN_089f73b8(Obj_089f73b8 *obj)
{
    FUN_0899e41c(obj);
    obj->vtable = DAT_08bc2ad8;
    obj->extra = 0;
}
