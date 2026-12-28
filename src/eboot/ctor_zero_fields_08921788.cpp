/* LBPMATCH module=EBOOT.BIN start=0x08921788 end=0x089217b0 symbol=FUN_08921788 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): sets the vtable pointer and clears six words; exact match verified; names and types await human review. */
extern char DAT_08bb6a90[];
struct Obj_08921788 {
    void *vptr;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
};
extern "C" void FUN_08921788(Obj_08921788 *self)
{
    self->vptr = DAT_08bb6a90;
    self->f4 = 0;
    self->f8 = 0;
    self->fc = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
}
