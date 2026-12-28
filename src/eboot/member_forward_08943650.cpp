/* LBPMATCH module=EBOOT.BIN start=0x08943650 end=0x08943658 symbol=FUN_08943650 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08943578 with the member at +104; exact match verified; names and types await human review. */
struct Owner_08943650 {
    char unk_0[104];
    char sub[1];
};
extern "C" void FUN_08943578(void *);
extern "C" void FUN_08943650(Owner_08943650 *self)
{
    FUN_08943578(self->sub);
}
