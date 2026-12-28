/* LBPMATCH module=EBOOT.BIN start=0x08827674 end=0x088276bc symbol=FUN_08827674 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08826f00(void *);
extern void FUN_0898e3f4(void *);
extern char DAT_08bad8c8[];
extern char DAT_08bad898[];
struct Obj_08827674 { void *vtable; char unk_04[12]; void *vtable2; char unk_14[12]; char first[96]; char second[1]; };
void FUN_08827674(struct Obj_08827674 *self)
{
    FUN_08826f00(self->second);
    FUN_0898e3f4(self->first);
    self->vtable2 = DAT_08bad898;
    self->vtable = DAT_08bad8c8;
}
