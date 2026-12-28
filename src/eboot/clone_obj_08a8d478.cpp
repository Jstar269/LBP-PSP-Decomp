/* LBPMATCH module=EBOOT.BIN start=0x08a8d478 end=0x08a8d504 symbol=FUN_08a8d478 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a38dac(void *m, int k);
extern "C" void FUN_08a9a114(void *m, void *a, void *b);
extern void *DAT_08bc9880[];
struct Obj_08a8d478 {
    void **vt;
    char unk_004[472];
    float unk_1dc;
    char unk_1e0;
    char unk_1e1[3];
    int unk_1e4;
    int unk_1e8;
    float unk_1ec;
};
extern "C" Obj_08a8d478 *FUN_08a8d478(Obj_08a8d478 *src, void *arg)
{
    Obj_08a8d478 *copy = (Obj_08a8d478 *)FUN_08a9e838(496);
    FUN_08a38dac(copy, 52);
    copy->vt = DAT_08bc9880;
    FUN_08a9a114(copy, src, arg);
    copy->unk_1dc = src->unk_1dc;
    copy->unk_1e8 = src->unk_1e8;
    copy->unk_1ec = src->unk_1ec;
    copy->unk_1e0 = 0;
    copy->unk_1e4 = 0;
    return copy;
}
