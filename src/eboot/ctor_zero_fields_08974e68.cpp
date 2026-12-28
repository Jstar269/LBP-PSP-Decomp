/* LBPMATCH module=EBOOT.BIN start=0x08974e68 end=0x08974e8c symbol=FUN_08974e68 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): sets a word to 1, the vtable pointer and clears three words; exact match verified; names and types await human review. */
extern char DAT_08bbd2c0[];
struct Obj_08974e68 {
    void *vptr;
    int f4;
    int f8;
    int fc;
    int f10;
};
extern "C" void FUN_08974e68(Obj_08974e68 *self)
{
    self->f4 = 1;
    self->vptr = DAT_08bbd2c0;
    self->f8 = 0;
    self->fc = 0;
    self->f10 = 0;
}
