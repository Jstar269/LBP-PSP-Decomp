/* LBPMATCH module=EBOOT.BIN start=0x0894a554 end=0x0894a568 symbol=FUN_0894a554 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): sets the vtable pointer to DAT_08bb7760 and runs FUN_0894a494 on the member at +428; exact match verified; names and types await human review. */
extern char DAT_08bb7760[];
struct Obj_0894a554 {
    void *vptr;
    char unk_4[424];
    char sub[1];
};
extern "C" void FUN_0894a494(void *);
extern "C" void FUN_0894a554(Obj_0894a554 *self)
{
    self->vptr = DAT_08bb7760;
    FUN_0894a494(self->sub);
}
