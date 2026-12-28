/* LBPMATCH module=EBOOT.BIN start=0x0892321c end=0x08923224 symbol=FUN_0892321c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_0892313c with the member at +8; exact match verified; names and types await human review. */
struct Owner_0892321c {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_0892313c(void *);
extern "C" void FUN_0892321c(Owner_0892321c *self)
{
    FUN_0892313c(self->sub);
}
