/* LBPMATCH module=EBOOT.BIN start=0x0897233c end=0x08972350 symbol=FUN_0897233c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): sets the vtable pointer to DAT_08badf48 and runs FUN_08ad271c on the member at +20; exact match verified; names and types await human review. */
extern char DAT_08badf48[];
struct Obj_0897233c {
    void *vptr;
    char unk_4[16];
    char sub[1];
};
extern "C" void FUN_08ad271c(void *);
extern "C" void FUN_0897233c(Obj_0897233c *self)
{
    self->vptr = DAT_08badf48;
    FUN_08ad271c(self->sub);
}
