/* LBPMATCH module=EBOOT.BIN start=0x089888b4 end=0x089888e8 symbol=FUN_089888b4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/shape_ctor_08a0adf8.cpp; exact match verified; names and types await human review. */
struct Obj_089888b4 {
    void *const *vtable;
    int pad[(0x1c - 4) / 4];
    int extra; /* +0x1c */
};

extern "C" void *const DAT_08bbf550[];
extern "C" void FUN_08974824(Obj_089888b4 *obj);

extern "C" void FUN_089888b4(Obj_089888b4 *obj)
{
    FUN_08974824(obj);
    obj->vtable = DAT_08bbf550;
    obj->extra = 0;
}
