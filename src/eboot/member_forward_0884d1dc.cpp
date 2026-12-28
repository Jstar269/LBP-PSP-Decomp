/* LBPMATCH module=EBOOT.BIN start=0x0884d1dc end=0x0884d1e4 symbol=FUN_0884d1dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_0884d0f4 with the member at +8; exact match verified; names and types await human review. */
struct Owner_0884d1dc {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_0884d0f4(void *);
extern "C" void FUN_0884d1dc(Owner_0884d1dc *self)
{
    FUN_0884d0f4(self->sub);
}
