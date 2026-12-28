/* LBPMATCH module=EBOOT.BIN start=0x08966ca0 end=0x08966ca8 symbol=FUN_08966ca0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards the word at +44 to FUN_0896aeec; exact match verified; names and types await human review. */
struct Obj_08966ca0 {
    char unk_0[44];
    void *ptr;
};
extern "C" void FUN_0896aeec(void *);
extern "C" void FUN_08966ca0(Obj_08966ca0 *self)
{
    FUN_0896aeec(self->ptr);
}
