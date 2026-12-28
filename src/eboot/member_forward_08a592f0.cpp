/* LBPMATCH module=EBOOT.BIN start=0x08a592f0 end=0x08a592f8 symbol=FUN_08a592f0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards to FUN_08a591a4 with the object and the member at +164; exact match verified; names and types await human review. */
struct Owner_08a592f0 {
    char unk_0[164];
    char sub[1];
};
extern "C" void FUN_08a591a4(void *, void *);
extern "C" void FUN_08a592f0(Owner_08a592f0 *self)
{
    FUN_08a591a4(self, self->sub);
}
