/* LBPMATCH module=EBOOT.BIN start=0x08a4da14 end=0x08a4da1c symbol=FUN_08a4da14 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08a9c5b0 with the member at +880; exact match verified; names and types await human review. */
struct Owner_08a4da14 {
    char unk_0[880];
    char sub[1];
};
extern "C" void FUN_08a9c5b0(void *);
extern "C" void FUN_08a4da14(Owner_08a4da14 *self)
{
    FUN_08a9c5b0(self->sub);
}
