/* LBPMATCH module=EBOOT.BIN start=0x08a7fc74 end=0x08a7fcbc symbol=FUN_08a7fc74 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Member_08a7fc74 { char unk_00[24]; };
struct Obj_08a7fc74 {
    void *vt;
    char unk_004[388];
    int unk_188;
    char unk_18c[220];
    int unk_268;
    int unk_26c;
    char unk_270[16];
    struct Member_08a7fc74 unk_280;
    struct Member_08a7fc74 unk_298;
};
extern char DAT_08bc8700[];
extern void FUN_08a31dc8(struct Obj_08a7fc74 *);
extern void FUN_08a9c014(struct Member_08a7fc74 *);
void FUN_08a7fc74(struct Obj_08a7fc74 *self)
{
    FUN_08a31dc8(self);
    self->vt = DAT_08bc8700;
    self->unk_188 = 0;
    self->unk_268 = 0;
    self->unk_26c = 0;
    FUN_08a9c014(&self->unk_280);
    FUN_08a9c014(&self->unk_298);
}
