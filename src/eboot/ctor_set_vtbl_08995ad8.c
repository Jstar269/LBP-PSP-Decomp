/* LBPMATCH module=EBOOT.BIN start=0x08995ad8 end=0x08995b10 symbol=FUN_08995ad8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08995ad8 { void *vt; };
extern char DAT_08bc0020[];
extern void FUN_08974824(struct Obj_08995ad8 *, int, int);
void FUN_08995ad8(struct Obj_08995ad8 *self, int arg)
{
    FUN_08974824(self, 0, arg);
    self->vt = DAT_08bc0020;
}
