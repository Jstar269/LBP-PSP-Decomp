/* LBPMATCH module=EBOOT.BIN start=0x089439f0 end=0x089439f8 symbol=FUN_089439f0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08943910 with the member at +104; exact match verified; names and types await human review. */
struct Owner_089439f0 {
    char unk_0[104];
    char sub[1];
};
extern "C" void FUN_08943910(void *);
extern "C" void FUN_089439f0(Owner_089439f0 *self)
{
    FUN_08943910(self->sub);
}
