/* LBPMATCH module=EBOOT.BIN start=0x08a08e24 end=0x08a08e40 symbol=FUN_08a08e24 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): sets the vtable pointer and clears three words; exact match verified; names and types await human review. */
extern char DAT_08bc2fc0[];
struct Obj_08a08e24 {
    void *vptr;
    int f4;
    int f8;
    int fc;
};
extern "C" void FUN_08a08e24(Obj_08a08e24 *self)
{
    self->vptr = DAT_08bc2fc0;
    self->f4 = 0;
    self->f8 = 0;
    self->fc = 0;
}
