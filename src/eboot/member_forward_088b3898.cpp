/* LBPMATCH module=EBOOT.BIN start=0x088b3898 end=0x088b38a0 symbol=FUN_088b3898 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_088b37b8 with the member at +8; exact match verified; names and types await human review. */
struct Owner_088b3898 {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_088b37b8(void *);
extern "C" void FUN_088b3898(Owner_088b3898 *self)
{
    FUN_088b37b8(self->sub);
}
