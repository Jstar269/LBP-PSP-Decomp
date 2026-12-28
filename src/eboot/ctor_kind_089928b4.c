/* LBPMATCH module=EBOOT.BIN start=0x089928b4 end=0x089928f8 symbol=FUN_089928b4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08974824(void *, int, int);
extern char DAT_08bbfe80[];
struct Obj_089928b4 { void *vtable; char unk_04[24]; int unk_1c; int unk_20; char unk_24; };
void FUN_089928b4(struct Obj_089928b4 *self)
{
    FUN_08974824(self, 8, 0);
    self->unk_24 = 0;
    self->unk_1c = 0;
    self->unk_20 = 0;
    self->vtable = DAT_08bbfe80;
}
