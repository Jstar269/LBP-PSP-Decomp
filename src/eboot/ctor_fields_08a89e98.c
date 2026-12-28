/* LBPMATCH module=EBOOT.BIN start=0x08a89e98 end=0x08a89ee0 symbol=FUN_08a89e98 lang=c99 */
/* Clone of src/eboot/ctor_fields_08a8b560.c (lbpclone.py tag a1224f): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08a89e98 {
    void *vt;
    char unk_004[176];
    int unk_b4;
    int unk_b8;
    int unk_bc;
    int unk_c0;
    char unk_0c4[148];
    int unk_158;
};
extern char DAT_08bc9328[];
extern void FUN_08a31c30(struct Obj_08a89e98 *);
void FUN_08a89e98(struct Obj_08a89e98 *self)
{
    FUN_08a31c30(self);
    self->unk_b4 = -1;
    self->vt = DAT_08bc9328;
    self->unk_b8 = -1;
    self->unk_bc = 0;
    self->unk_c0 = 0;
    self->unk_158 = -1;
}
