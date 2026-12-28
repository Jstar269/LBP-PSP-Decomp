/* LBPMATCH module=EBOOT.BIN start=0x088440d8 end=0x08844114 symbol=FUN_088440d8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern char DAT_08bae730[];
extern char DAT_08bedb94[];
struct Obj_088440d8 { void *vtable; unsigned unk_04; unsigned unk_08; int unk_0c; int unk_10; char *unk_14; char *unk_18; int unk_1c; int unk_20; };
void FUN_088440d8(struct Obj_088440d8 *self)
{
    self->vtable = DAT_08bae730;
    self->unk_1c = 0;
    self->unk_08 = 0xffffffffu;
    self->unk_0c = 0;
    self->unk_14 = DAT_08bedb94;
    self->unk_10 = 0;
    self->unk_20 = 0;
    self->unk_18 = DAT_08bedb94;
    self->unk_04 = 0xffffffffu;
}
