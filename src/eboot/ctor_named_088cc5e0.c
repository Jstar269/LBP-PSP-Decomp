/* LBPMATCH module=EBOOT.BIN start=0x088cc5e0 end=0x088cc634 symbol=FUN_088cc5e0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_088b2dd0(void *, int, int);
extern char DAT_08bb42d0[];
struct Obj_088cc5e0 { void *vtable; char unk_04[16]; int unk_14; int unk_18; int unk_1c; char unk_20; };
void FUN_088cc5e0(struct Obj_088cc5e0 *self, int arg)
{
    FUN_088b2dd0(self, 17, 17);
    self->vtable = DAT_08bb42d0;
    self->unk_14 = arg;
    self->unk_18 = 0;
    self->unk_20 = 0;
    self->unk_1c = 0;
}
