/* LBPMATCH module=EBOOT.BIN start=0x08964b88 end=0x08964c14 symbol=FUN_08964b88 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/FUN_089228cc.cpp; exact match verified; names and types await human review. */
struct Obj_08964b88 {
    char pad_00[0x1a0];
    int state_1a0;
};

extern Obj_08964b88 *DAT_08be8510;
extern "C" {
    void *FUN_08815fdc(Obj_08964b88 *obj);
    int FUN_0880b3a0(Obj_08964b88 *obj);
    int FUN_089a97bc(void *sub);
}

extern "C" bool FUN_08964b88()
{
    Obj_08964b88 *obj = DAT_08be8510;
    if (obj == 0)
        return false;
    void *sub = FUN_08815fdc(obj);
    if (sub == 0)
        return false;
    int state = obj->state_1a0;
    if (state == 0 || state == 4)
        return !FUN_0880b3a0(obj) && FUN_089a97bc(sub);
    return false;
}
