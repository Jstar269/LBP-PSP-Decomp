/* LBPMATCH module=EBOOT.BIN start=0x08943730 end=0x08943738 symbol=FUN_08943730 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08943658 with the member at +104; exact match verified; names and types await human review. */
struct Owner_08943730 {
    char unk_0[104];
    char sub[1];
};
extern "C" void FUN_08943658(void *);
extern "C" void FUN_08943730(Owner_08943730 *self)
{
    FUN_08943658(self->sub);
}
