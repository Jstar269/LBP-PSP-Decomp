/* LBPMATCH module=EBOOT.BIN start=0x0894d5dc end=0x0894d5e4 symbol=FUN_0894d5dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_0894d4fc with the member at +8; exact match verified; names and types await human review. */
struct Owner_0894d5dc {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_0894d4fc(void *);
extern "C" void FUN_0894d5dc(Owner_0894d5dc *self)
{
    FUN_0894d4fc(self->sub);
}
