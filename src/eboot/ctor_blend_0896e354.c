/* LBPMATCH module=EBOOT.BIN start=0x0896e354 end=0x0896e3a8 symbol=FUN_0896e354 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_0896cba8(void *);
extern char DAT_08bb8980[];
struct Obj_0896e354 { void *vtable; char unk_04[100]; int unk_68; float unk_6c; char unk_70; char unk_71; };
void FUN_0896e354(struct Obj_0896e354 *self, float value)
{
    FUN_0896cba8(self);
    self->unk_68 = -1;
    self->vtable = DAT_08bb8980;
    self->unk_6c = value;
    self->unk_70 = 1;
    self->unk_71 = 1;
}
