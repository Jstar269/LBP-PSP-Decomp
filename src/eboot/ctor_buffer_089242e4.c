/* LBPMATCH module=EBOOT.BIN start=0x089242e4 end=0x08924338 symbol=FUN_089242e4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_0894a258(void *);
extern void FUN_08b9eb88(void *, int, unsigned);
extern char DAT_08bb6b18[];
struct Obj_089242e4 { void *vtable; int refs; char data[64]; int unk_48; int unk_4c; int unk_50; int unk_54; };
void FUN_089242e4(struct Obj_089242e4 *self)
{
    FUN_0894a258(self);
    self->refs = 1;
    self->vtable = DAT_08bb6b18;
    self->unk_48 = 0;
    self->unk_4c = 0;
    self->unk_50 = 0;
    self->unk_54 = 0;
    FUN_08b9eb88(self->data, 0, 64);
}
