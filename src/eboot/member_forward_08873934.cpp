/* LBPMATCH module=EBOOT.BIN start=0x08873934 end=0x0887393c symbol=FUN_08873934 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08af72b0 with the member at +24; exact match verified; names and types await human review. */
struct Owner_08873934 {
    char unk_0[24];
    char sub[1];
};
extern "C" void FUN_08af72b0(void *);
extern "C" void FUN_08873934(Owner_08873934 *self)
{
    FUN_08af72b0(self->sub);
}
