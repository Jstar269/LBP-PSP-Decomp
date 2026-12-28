/* LBPMATCH module=EBOOT.BIN start=0x08a8706c end=0x08a870fc symbol=FUN_08a8706c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void FUN_08a35bc4(void *m, int k);
extern "C" void FUN_08a355d0(void *m, void *a, void *b);
extern void *DAT_08bc8e20[], *DAT_08bc8f74[];
struct Obj_08a8706c {
    void **vt;
    char unk_004[584];
    void **vt2;
    char unk_250[164];
    int unk_2f4;
    float unk_2f8;
    unsigned char unk_2fc;
};
extern "C" Obj_08a8706c *FUN_08a8706c(Obj_08a8706c *src, void *arg)
{
    Obj_08a8706c *copy = (Obj_08a8706c *)FUN_08a9e838(768);
    FUN_08a35bc4(copy, 45);
    copy->vt = DAT_08bc8e20;
    copy->vt2 = DAT_08bc8f74;
    FUN_08a355d0(copy, src, arg);
    copy->unk_2f4 = src->unk_2f4;
    copy->unk_2f8 = src->unk_2f8;
    copy->unk_2fc = src->unk_2fc;
    return copy;
}
