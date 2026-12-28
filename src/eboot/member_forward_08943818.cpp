/* LBPMATCH module=EBOOT.BIN start=0x08943818 end=0x08943820 symbol=FUN_08943818 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08943738 with the member at +104; exact match verified; names and types await human review. */
struct Owner_08943818 {
    char unk_0[104];
    char sub[1];
};
extern "C" void FUN_08943738(void *);
extern "C" void FUN_08943818(Owner_08943818 *self)
{
    FUN_08943738(self->sub);
}
