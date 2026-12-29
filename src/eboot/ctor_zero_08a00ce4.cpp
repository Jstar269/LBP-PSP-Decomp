/* LBPMATCH module=EBOOT.BIN start=0x08a00ce4 end=0x08a00d18 symbol=FUN_08a00ce4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/shape_ctor_08a0adf8.cpp; exact match verified; names and types await human review. */
struct ShapeOwner;
struct Obj_08a00ce4 {
    void *const *vtable;
    int pad[(0xf8 - 4) / 4];
    int extra; /* +0xf8 */
};

extern "C" void *const DAT_08bc2e50[];
extern "C" void FUN_089fb0c8(Obj_08a00ce4 *obj, struct ShapeOwner *owner, int unk_b0);

extern "C" void FUN_08a00ce4(Obj_08a00ce4 *obj, struct ShapeOwner *owner, int unk_b0)
{
    FUN_089fb0c8(obj, owner, unk_b0);
    obj->vtable = DAT_08bc2e50;
    obj->extra = 0;
}
