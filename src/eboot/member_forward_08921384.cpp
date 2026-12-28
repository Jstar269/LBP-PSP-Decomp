/* LBPMATCH module=EBOOT.BIN start=0x08921384 end=0x0892138c symbol=FUN_08921384 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_0892129c with the member at +8; exact match verified; names and types await human review. */
struct Owner_08921384 {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_0892129c(void *);
extern "C" void FUN_08921384(Owner_08921384 *self)
{
    FUN_0892129c(self->sub);
}
