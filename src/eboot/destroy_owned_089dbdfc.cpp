/* LBPMATCH module=EBOOT.BIN start=0x089dbdfc end=0x089dbe48 symbol=FUN_089dbdfc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Owned_089dbdfc { virtual ~Owned_089dbdfc(); };
struct Obj_089dbdfc {
    void *vt;
    char unk_04[20];
    Owned_089dbdfc *owned;
};
extern void *DAT_08bc1a30[];
extern "C" void FUN_089e09ec(void *);
extern "C" void FUN_089dbdfc(Obj_089dbdfc *self)
{
    self->vt = DAT_08bc1a30;
    delete self->owned;
    FUN_089e09ec(self);
}
