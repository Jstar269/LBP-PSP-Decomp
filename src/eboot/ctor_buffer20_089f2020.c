/* LBPMATCH module=EBOOT.BIN start=0x089f2020 end=0x089f2070 symbol=FUN_089f2020 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_0899e41c(void *);
extern void FUN_08b9eb88(void *, int, unsigned);
extern char DAT_08bc2a80[];
struct Obj_089f2020 { void *vtable; char unk_04[32]; int unk_24; int unk_28; int unk_2c; char data[20]; int unk_44; int unk_48; };
void FUN_089f2020(struct Obj_089f2020 *self)
{
    FUN_0899e41c(self);
    self->vtable = DAT_08bc2a80;
    self->unk_24 = 0;
    self->unk_28 = 0;
    self->unk_2c = 0;
    self->unk_44 = 0;
    self->unk_48 = 0;
    FUN_08b9eb88(self->data, 0, 20);
}
