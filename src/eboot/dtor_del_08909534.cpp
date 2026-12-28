/* LBPMATCH module=EBOOT.BIN start=0x08909534 end=0x089095b4 symbol=FUN_08909534 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_089094bc.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_0898e3f4(void *p);
    void FUN_08921a38(void *p);
    void FUN_08a9bff8(void *p);
    void FUN_0899e524(void *p);
    void FUN_08a9e0cc(void *p);
}
extern void *DAT_08bb5e28[], *DAT_08bad898[], *DAT_08bae0b8[];

struct Obj_08909534 {
    void **vt;
    char pad_04[12];
    char sub_10[24];
    void **vt40;
    char pad_2c[28];
    char sub_48[24];
    char sub_60[24];
    char sub_78[28];
    char sub_94[36];
    void **vt184;
    char pad_bc[12];
    char sub_c8[4];
};

extern "C" void FUN_08909534(Obj_08909534 *o)
{
    o->vt = DAT_08bb5e28;
    FUN_0898e3f4(o->sub_c8);
    o->vt184 = DAT_08bad898;
    FUN_08921a38(o->sub_94);
    FUN_08921a38(o->sub_78);
    FUN_08a9bff8(o->sub_60);
    FUN_08a9bff8(o->sub_48);
    o->vt40 = DAT_08bae0b8;
    FUN_08a9bff8(o->sub_10);
    FUN_0899e524(o);
    FUN_08a9e0cc(o);
}
