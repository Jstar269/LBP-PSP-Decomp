/* LBPMATCH module=EBOOT.BIN start=0x08943908 end=0x08943910 symbol=FUN_08943908 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08943820 with the member at +104; exact match verified; names and types await human review. */
struct Owner_08943908 {
    char unk_0[104];
    char sub[1];
};
extern "C" void FUN_08943820(void *);
extern "C" void FUN_08943908(Owner_08943908 *self)
{
    FUN_08943820(self->sub);
}
