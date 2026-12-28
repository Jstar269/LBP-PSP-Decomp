/* LBPMATCH module=EBOOT.BIN start=0x08943488 end=0x08943490 symbol=FUN_08943488 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_089433a8 with the member at +104; exact match verified; names and types await human review. */
struct Owner_08943488 {
    char unk_0[104];
    char sub[1];
};
extern "C" void FUN_089433a8(void *);
extern "C" void FUN_08943488(Owner_08943488 *self)
{
    FUN_089433a8(self->sub);
}
