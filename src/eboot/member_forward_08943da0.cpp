/* LBPMATCH module=EBOOT.BIN start=0x08943da0 end=0x08943da8 symbol=FUN_08943da0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08943cc8 with the member at +8; exact match verified; names and types await human review. */
struct Owner_08943da0 {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_08943cc8(void *);
extern "C" void FUN_08943da0(Owner_08943da0 *self)
{
    FUN_08943cc8(self->sub);
}
