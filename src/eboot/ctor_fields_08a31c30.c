/* LBPMATCH module=EBOOT.BIN start=0x08a31c30 end=0x08a31c54 symbol=FUN_08a31c30 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08a31c30 {
    void *vtable;
    int unk_04;
    char pad_08[52];
    int unk_3c;
    int unk_40;
    int unk_44;
    char pad_48[72];
    int unk_90;
};
extern char DAT_08bc40d8[];
void FUN_08a31c30(struct Obj_08a31c30 *self, int arg)
{
    self->vtable = DAT_08bc40d8;
    self->unk_44 = arg;
    self->unk_04 = -1;
    self->unk_3c = -1;
    self->unk_90 = -1;
}
