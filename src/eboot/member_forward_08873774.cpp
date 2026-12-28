/* LBPMATCH module=EBOOT.BIN start=0x08873774 end=0x0887377c symbol=FUN_08873774 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08af72b0 with the member at +120; exact match verified; names and types await human review. */
struct Owner_08873774 {
    char unk_0[120];
    char sub[1];
};
extern "C" void FUN_08af72b0(void *);
extern "C" void FUN_08873774(Owner_08873774 *self)
{
    FUN_08af72b0(self->sub);
}
