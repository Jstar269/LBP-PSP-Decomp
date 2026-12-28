/* LBPMATCH module=EBOOT.BIN start=0x089f3d24 end=0x089f3e04 symbol=FUN_089f3d24 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_08a2daf0.c; exact match verified; names and types await human review. */
struct SubA_089f3d24 {
    char pad[32];
    void *ptr;
    int unk_24;
};
struct SubB_089f3d24 {
    char pad[28];
    void *ptr_1c;
    void *ptr_20;
    int unk_24;
};
struct SubC_089f3d24 {
    char pad[28];
    void *ptr_1c;
    int unk_20;
    void *ptr_24;
};
struct Obj_089f3d24 {
    const void *vt;
    char pad_04[36];
    struct SubA_089f3d24 sub_28;
    struct SubA_089f3d24 sub_50;
    char pad_78[16];
    struct SubB_089f3d24 sub_88;
    struct SubC_089f3d24 sub_b0;
    char pad_d8[20];
    void *owned;
};
extern char DAT_08bc2aa8[];
extern void FUN_08a9df6c(void *p);
extern void FUN_088050b8(void *p);
extern void FUN_08a9bff8(void *sub);
extern void FUN_0899e45c(struct Obj_089f3d24 *self);
extern void FUN_08a9e0cc(void *p);

void FUN_089f3d24(struct Obj_089f3d24 *self)
{
    self->vt = DAT_08bc2aa8;
    if (self->sub_28.ptr != 0)
        FUN_08a9df6c(self->sub_28.ptr);
    if (self->sub_50.ptr != 0)
        FUN_08a9df6c(self->sub_50.ptr);
    if (self->sub_88.ptr_1c != 0)
        FUN_08a9df6c(self->sub_88.ptr_1c);
    if (self->sub_88.ptr_20 != 0)
        FUN_08a9df6c(self->sub_88.ptr_20);
    if (self->sub_b0.ptr_1c != 0)
        FUN_08a9df6c(self->sub_b0.ptr_1c);
    if (self->sub_b0.ptr_24 != 0)
        FUN_08a9df6c(self->sub_b0.ptr_24);
    if (self->owned != 0)
        FUN_088050b8(self->owned);
    FUN_08a9bff8(&self->sub_b0);
    FUN_08a9bff8(&self->sub_88);
    FUN_08a9bff8(&self->sub_50);
    FUN_08a9bff8(&self->sub_28);
    FUN_0899e45c(self);
    FUN_08a9e0cc(self);
}
