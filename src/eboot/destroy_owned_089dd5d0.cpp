/* LBPMATCH module=EBOOT.BIN start=0x089dd5d0 end=0x089dd61c symbol=FUN_089dd5d0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Owned_089dd5d0 { virtual ~Owned_089dd5d0(); };
struct Obj_089dd5d0 {
    void *vt;
    char unk_04[108];
    Owned_089dd5d0 *owned;
};
extern void *DAT_08bc1b08[];
extern "C" void FUN_089e09ec(void *);
extern "C" void FUN_089dd5d0(Obj_089dd5d0 *self)
{
    self->vt = DAT_08bc1b08;
    delete self->owned;
    FUN_089e09ec(self);
}
