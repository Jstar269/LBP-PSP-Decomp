/* LBPMATCH module=EBOOT.BIN start=0x08a8c574 end=0x08a8c5c0 symbol=FUN_08a8c574 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08a35bc4(void *);
extern void FUN_08a9c014(void *);
extern char DAT_08bc96f8[];
extern char DAT_08bc984c[];
struct Obj_08a8c574 { void *vtable; char unk_04[584]; void *vtable2; char unk_250[176]; char member[32]; int unk_320; int unk_324; };
void FUN_08a8c574(struct Obj_08a8c574 *self)
{
    FUN_08a35bc4(self);
    self->vtable = DAT_08bc96f8;
    self->vtable2 = DAT_08bc984c;
    FUN_08a9c014(self->member);
    self->unk_320 = 0;
    self->unk_324 = 0;
}
