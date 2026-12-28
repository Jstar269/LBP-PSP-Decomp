/* LBPMATCH module=EBOOT.BIN start=0x0896ae98 end=0x0896aea0 symbol=FUN_0896ae98 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): stores its byte argument at +37 and runs FUN_0896a8c4; exact match verified; names and types await human review. */
struct Obj_0896ae98 {
    char unk_0[37];
    unsigned char value;
};
extern "C" void FUN_0896a8c4(Obj_0896ae98 *);
extern "C" void FUN_0896ae98(Obj_0896ae98 *self, unsigned char value)
{
    self->value = value;
    FUN_0896a8c4(self);
}
