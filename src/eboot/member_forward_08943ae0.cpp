/* LBPMATCH module=EBOOT.BIN start=0x08943ae0 end=0x08943ae8 symbol=FUN_08943ae0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_089439f8 with the member at +68; exact match verified; names and types await human review. */
struct Owner_08943ae0 {
    char unk_0[68];
    char sub[1];
};
extern "C" void FUN_089439f8(void *);
extern "C" void FUN_08943ae0(Owner_08943ae0 *self)
{
    FUN_089439f8(self->sub);
}
