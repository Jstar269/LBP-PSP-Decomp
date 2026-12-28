/* LBPMATCH module=EBOOT.BIN start=0x088b1108 end=0x088b1144 symbol=FUN_088b1108 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_088b2dd0(void *, int, int);
extern char DAT_08bb30a8[];
struct Obj_088b1108 { void *vtable; char unk_04[14]; char unk_12; };
void FUN_088b1108(struct Obj_088b1108 *self)
{
    FUN_088b2dd0(self, 16, 6);
    self->vtable = DAT_08bb30a8;
    self->unk_12 = 0;
}
