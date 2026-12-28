/* LBPMATCH module=EBOOT.BIN start=0x089df2b0 end=0x089df2b8 symbol=FUN_089df2b0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards its arguments and the member at +24 as fifth argument to FUN_089df1dc; exact match verified; names and types await human review. */
struct Obj_089df2b0 {
    char unk_0[24];
    char sub[1];
};
extern "C" void FUN_089df1dc(void *, int, int, int, void *);
extern "C" void FUN_089df2b0(Obj_089df2b0 *self, int a, int b, int c)
{
    FUN_089df1dc(self, a, b, c, self->sub);
}
