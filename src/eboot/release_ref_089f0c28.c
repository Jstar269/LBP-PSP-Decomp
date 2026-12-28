/* LBPMATCH module=EBOOT.BIN start=0x089f0c28 end=0x089f0c88 symbol=FUN_089f0c28 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_089f0c28 {
    void *vt;
    char unk_04[32];
    void *unk_24;
    void *unk_28;
    char unk_2c[8];
    unsigned unk_34;
};
extern char DAT_08bc29c0[];
extern void FUN_088050b8(void *);
extern void FUN_0899e45c(struct Obj_089f0c28 *);
void FUN_089f0c28(struct Obj_089f0c28 *self)
{
    void *p = self->unk_28;
    self->vt = DAT_08bc29c0;
    self->unk_34 = 0xffffffffu;
    if (p)
        FUN_088050b8(p);
    if (self->unk_24)
        FUN_088050b8(self->unk_24);
    FUN_0899e45c(self);
}
