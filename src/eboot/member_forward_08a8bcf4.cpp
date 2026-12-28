/* LBPMATCH module=EBOOT.BIN start=0x08a8bcf4 end=0x08a8bcfc symbol=FUN_08a8bcf4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08a8bc3c with the object and the member at +160; exact match verified; names and types await human review. */
struct Owner_08a8bcf4 {
    char unk_0[160];
    char sub[1];
};
extern "C" void FUN_08a8bc3c(void *, void *);
extern "C" void FUN_08a8bcf4(Owner_08a8bcf4 *self)
{
    FUN_08a8bc3c(self, self->sub);
}
