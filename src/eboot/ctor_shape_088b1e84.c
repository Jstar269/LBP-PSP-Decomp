/* LBPMATCH module=EBOOT.BIN start=0x088b1e84 end=0x088b1ec4 symbol=FUN_088b1e84 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_088b2dd0(void *, int, int);
extern char DAT_08bb3190[];
struct Obj_088b1e84 { void *vtable; char unk_04[16]; int unk_14; int unk_18; };
void FUN_088b1e84(struct Obj_088b1e84 *self)
{
    FUN_088b2dd0(self, 19, 1);
    self->vtable = DAT_08bb3190;
    self->unk_14 = 0;
    self->unk_18 = 0;
}
