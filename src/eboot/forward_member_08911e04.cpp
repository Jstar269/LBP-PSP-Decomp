/* LBPMATCH module=EBOOT.BIN start=0x08911e04 end=0x08911e0c symbol=FUN_08911e04 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): forwards the word at +12 to FUN_08a0cda8; exact match verified; names and types await human review. */
struct Obj_08911e04 {
    char unk_0[12];
    void *ptr;
};
extern "C" void FUN_08a0cda8(void *);
extern "C" void FUN_08911e04(Obj_08911e04 *self)
{
    FUN_08a0cda8(self->ptr);
}
