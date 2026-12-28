/* LBPMATCH module=EBOOT.BIN start=0x089f20dc end=0x089f2150 symbol=FUN_089f20dc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_089f20dc {
    void *vt;
    char unk_04[36];
    void *unk_28;
    void *unk_2c;
    char unk_30[24];
    void *unk_48;
};
extern char DAT_08bc2a80[];
extern void FUN_08a9df6c(void *);
extern void FUN_088050b8(void *);
extern void FUN_0899e45c(struct Obj_089f20dc *);
extern void FUN_08a9e0cc(void *);
void FUN_089f20dc(struct Obj_089f20dc *self)
{
    void *p = self->unk_48;
    self->vt = DAT_08bc2a80;
    if (p)
        FUN_08a9df6c(p);
    if (self->unk_2c)
        FUN_088050b8(self->unk_2c);
    if (self->unk_28)
        FUN_088050b8(self->unk_28);
    FUN_0899e45c(self);
    FUN_08a9e0cc(self);
}
