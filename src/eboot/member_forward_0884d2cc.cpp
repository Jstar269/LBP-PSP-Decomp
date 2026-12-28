/* LBPMATCH module=EBOOT.BIN start=0x0884d2cc end=0x0884d2d4 symbol=FUN_0884d2cc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_0884d1e4 with the member at +8; exact match verified; names and types await human review. */
struct Owner_0884d2cc {
    char unk_0[8];
    char sub[1];
};
extern "C" void FUN_0884d1e4(void *);
extern "C" void FUN_0884d2cc(Owner_0884d2cc *self)
{
    FUN_0884d1e4(self->sub);
}
