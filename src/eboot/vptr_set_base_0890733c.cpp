/* LBPMATCH module=EBOOT.BIN start=0x0890733c end=0x08907350 symbol=FUN_0890733c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): sets the vtable pointer to DAT_08badf48 and runs FUN_08ad271c on the member at +20; exact match verified; names and types await human review. */
extern char DAT_08badf48[];
struct Obj_0890733c {
    void *vptr;
    char unk_4[16];
    char sub[1];
};
extern "C" void FUN_08ad271c(void *);
extern "C" void FUN_0890733c(Obj_0890733c *self)
{
    self->vptr = DAT_08badf48;
    FUN_08ad271c(self->sub);
}
