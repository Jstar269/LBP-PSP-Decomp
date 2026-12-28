/* LBPMATCH module=EBOOT.BIN start=0x0894d4f4 end=0x0894d4fc symbol=FUN_0894d4f4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_0894d40c with the member at +8; exact match verified; names and types await human review. */
struct Owner_0894d4f4 {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_0894d40c(void *);
extern "C" void FUN_0894d4f4(Owner_0894d4f4 *self)
{
    FUN_0894d40c(self->sub);
}
