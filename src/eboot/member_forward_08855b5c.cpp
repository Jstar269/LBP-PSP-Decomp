/* LBPMATCH module=EBOOT.BIN start=0x08855b5c end=0x08855b64 symbol=FUN_08855b5c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08855a84 with the member at +8; exact match verified; names and types await human review. */
struct Owner_08855b5c {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_08855a84(void *);
extern "C" void FUN_08855b5c(Owner_08855b5c *self)
{
    FUN_08855a84(self->sub);
}
