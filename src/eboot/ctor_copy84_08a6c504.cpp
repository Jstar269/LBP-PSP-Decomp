/* LBPMATCH module=EBOOT.BIN start=0x08a6c504 end=0x08a6c588 symbol=FUN_08a6c504 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" void FUN_08a3535c(void *o, void *a, int c);
extern void *DAT_08bc7b00[];
struct M_08a6c504 { int w[21]; };
struct Obj_08a6c504 {
    void **vt;
    int pad[37];
    M_08a6c504 m;
    unsigned char f236;
};
extern "C" void FUN_08a6c504(Obj_08a6c504 *o, void *a, const M_08a6c504 *s, int c)
{
    FUN_08a3535c(o, a, c);
    o->vt = DAT_08bc7b00;
    o->m = *s;
    o->f236 = 1;
}
