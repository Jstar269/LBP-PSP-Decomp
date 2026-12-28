/* LBPMATCH module=EBOOT.BIN start=0x08988300 end=0x08988348 symbol=FUN_08988300 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08974824(void *, int, int);
extern char DAT_08bbf508[];
struct Obj_08988300 { void *vtable; char unk_04[24]; int unk_1c; int unk_20; int unk_24; int unk_28; };
void FUN_08988300(struct Obj_08988300 *self, int a)
{
    FUN_08974824(self, a, 0);
    self->vtable = DAT_08bbf508;
    self->unk_1c = -1;
    self->unk_20 = 0;
    self->unk_24 = 0;
    self->unk_28 = 0;
}
