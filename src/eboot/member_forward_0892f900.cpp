/* LBPMATCH module=EBOOT.BIN start=0x0892f900 end=0x0892f908 symbol=FUN_0892f900 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_0892f820 with the member at +8; exact match verified; names and types await human review. */
struct Owner_0892f900 {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_0892f820(void *);
extern "C" void FUN_0892f900(Owner_0892f900 *self)
{
    FUN_0892f820(self->sub);
}
