/* LBPMATCH module=EBOOT.BIN start=0x0899e590 end=0x0899e5b0 symbol=FUN_0899e590 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): sets two words and the vtable pointer; exact match verified; names and types await human review. */
extern char DAT_08bc04c0[];
struct Obj_0899e590 {
    void *vptr;
    int f4;
    int f8;
};
extern "C" void FUN_0899e590(Obj_0899e590 *self)
{
    self->f4 = 1;
    self->vptr = DAT_08bc04c0;
    self->f8 = 2;
}
