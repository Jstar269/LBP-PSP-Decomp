/* LBPMATCH module=EBOOT.BIN start=0x0891d0bc end=0x0891d0c4 symbol=FUN_0891d0bc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_0891cfd4 with the member at +8; exact match verified; names and types await human review. */
struct Owner_0891d0bc {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_0891cfd4(void *);
extern "C" void FUN_0891d0bc(Owner_0891d0bc *self)
{
    FUN_0891cfd4(self->sub);
}
