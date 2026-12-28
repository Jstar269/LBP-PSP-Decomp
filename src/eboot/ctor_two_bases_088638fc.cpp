/* LBPMATCH module=EBOOT.BIN start=0x088638fc end=0x08863954 symbol=FUN_088638fc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void FUN_0894a258(void *p);
extern void *DAT_08bafd98[], *DAT_08bafd84[], *DAT_08bafd70[];
struct Obj_088638fc { void **vt; int unk_04; void **vt2; };
extern "C" void FUN_088638fc(Obj_088638fc *self)
{
    FUN_0894a258(self);
    self->vt = DAT_08bafd98;
    self->unk_04 = 1;
    FUN_0894a258(&self->vt2);
    self->vt = DAT_08bafd70;
    self->vt2 = DAT_08bafd84;
}
