/* LBPMATCH module=EBOOT.BIN start=0x0897a37c end=0x0897a3a4 symbol=FUN_0897a37c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): sets the vtable pointer, clears five words and a byte; exact match verified; names and types await human review. */
extern char DAT_08bbd940[];
struct Obj_0897a37c {
    void *vptr;
    int f4;
    int f8;
    int fc;
    int f10;
    unsigned char f14;
    char unk_15[3];
    int f18;
};
extern "C" void FUN_0897a37c(Obj_0897a37c *self)
{
    self->vptr = DAT_08bbd940;
    self->f4 = 0;
    self->f8 = 0;
    self->fc = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
}
