/* LBPMATCH module=EBOOT.BIN start=0x08863bc8 end=0x08863bd0 symbol=FUN_08863bc8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08863ae0 with the member at +8; exact match verified; names and types await human review. */
struct Owner_08863bc8 {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_08863ae0(void *);
extern "C" void FUN_08863bc8(Owner_08863bc8 *self)
{
    FUN_08863ae0(self->sub);
}
