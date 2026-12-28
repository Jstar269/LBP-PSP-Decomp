/* LBPMATCH module=EBOOT.BIN start=0x08a86708 end=0x08a8679c symbol=FUN_08a86708 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a31dc8(void *m, int k);
extern "C" void FUN_08a6aed4(void *m, void *a, void *b);
extern void *DAT_08bc8ce8[];
struct Triple_08a86708 { int a, b, c; };
struct Obj_08a86708 {
    void **vt;
    int pad0[97];
    int unk_188;
    char pad1[192];
    Triple_08a86708 unk_24c;
    bool unk_258;
    float unk_25c;
};
extern "C" Obj_08a86708 *FUN_08a86708(Obj_08a86708 *a, void *b)
{
    Obj_08a86708 *m = (Obj_08a86708 *)FUN_08a9e838(608);
    FUN_08a31dc8(m, 44);
    m->vt = DAT_08bc8ce8;
    m->unk_188 = 0;
    FUN_08a6aed4(m, a, b);
    m->unk_24c = a->unk_24c;
    m->unk_258 = false;
    m->unk_25c = a->unk_25c;
    return m;
}
