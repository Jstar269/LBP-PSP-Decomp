/* LBPMATCH module=EBOOT.BIN start=0x089724a4 end=0x089724b8 symbol=FUN_089724a4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): sets the vtable pointer to DAT_08badf48 and runs FUN_08ad271c on the member at +20; exact match verified; names and types await human review. */
extern char DAT_08badf48[];
struct Obj_089724a4 {
    void *vptr;
    char unk_4[16];
    char sub[1];
};
extern "C" void FUN_08ad271c(void *);
extern "C" void FUN_089724a4(Obj_089724a4 *self)
{
    self->vptr = DAT_08badf48;
    FUN_08ad271c(self->sub);
}
