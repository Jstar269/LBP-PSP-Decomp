/* LBPMATCH module=EBOOT.BIN start=0x08a6b5c4 end=0x08a6b5f0 symbol=FUN_08a6b5c4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08a6b5c4 { char unk_00[192]; int unk_c0; };
extern void FUN_08a5ec38(struct Obj_08a6b5c4 *);
extern void FUN_08a6b404(struct Obj_08a6b5c4 *, int *);
void FUN_08a6b5c4(struct Obj_08a6b5c4 *self)
{
    FUN_08a5ec38(self);
    FUN_08a6b404(self, &self->unk_c0);
}
