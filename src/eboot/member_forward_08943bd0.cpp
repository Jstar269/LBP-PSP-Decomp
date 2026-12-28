/* LBPMATCH module=EBOOT.BIN start=0x08943bd0 end=0x08943bd8 symbol=FUN_08943bd0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08943ae8 with the member at +68; exact match verified; names and types await human review. */
struct Owner_08943bd0 {
    char unk_0[68];
    char sub[1];
};
extern "C" void FUN_08943ae8(void *);
extern "C" void FUN_08943bd0(Owner_08943bd0 *self)
{
    FUN_08943ae8(self->sub);
}
