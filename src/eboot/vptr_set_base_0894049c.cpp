/* LBPMATCH module=EBOOT.BIN start=0x0894049c end=0x089404b0 symbol=FUN_0894049c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): sets the vtable pointer to DAT_08badf48 and runs FUN_08ad271c on the member at +20; exact match verified; names and types await human review. */
extern char DAT_08badf48[];
struct Obj_0894049c {
    void *vptr;
    char unk_4[16];
    char sub[1];
};
extern "C" void FUN_08ad271c(void *);
extern "C" void FUN_0894049c(Obj_0894049c *self)
{
    self->vptr = DAT_08badf48;
    FUN_08ad271c(self->sub);
}
