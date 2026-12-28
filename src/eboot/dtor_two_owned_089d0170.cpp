/* LBPMATCH module=EBOOT.BIN start=0x089d0170 end=0x089d01e8 symbol=FUN_089d0170 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Owned_089d0170 { virtual ~Owned_089d0170(); };
struct Obj_089d0170 {
    void *vt;
    char unk_04[24];
    Owned_089d0170 *unk_1c;
    Owned_089d0170 *unk_20;
};
extern void *DAT_08bc14b0[];
extern "C" void FUN_089d33d4(void *);
extern "C" void FUN_08a9e0cc(void *);
extern "C" void FUN_089d0170(Obj_089d0170 *self)
{
    self->vt = DAT_08bc14b0;
    if (self->unk_20) {
        delete self->unk_20;
        self->unk_20 = 0;
    }
    if (self->unk_1c) {
        delete self->unk_1c;
        self->unk_1c = 0;
    }
    FUN_089d33d4(self);
    FUN_08a9e0cc(self);
}
