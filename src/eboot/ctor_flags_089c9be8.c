/* LBPMATCH module=EBOOT.BIN start=0x089c9be8 end=0x089c9c28 symbol=FUN_089c9be8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08974824(void *);
extern char DAT_08bc11c0[];
struct Obj_089c9be8 { void *vtable; char unk_04[24]; char unk_1c; char unk_1d; char unk_1e; char unk_1f; int unk_20; };
void FUN_089c9be8(struct Obj_089c9be8 *self)
{
    FUN_08974824(self);
    self->vtable = DAT_08bc11c0;
    self->unk_1c = 0;
    self->unk_1d = 0;
    self->unk_1e = 0;
    self->unk_20 = 0;
}
