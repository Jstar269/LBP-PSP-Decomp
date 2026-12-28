/* LBPMATCH module=EBOOT.BIN start=0x0899a114 end=0x0899a148 symbol=FUN_0899a114 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_0899a114 { void *vt; };
extern char DAT_08bc0208[];
extern void FUN_089995c4(struct Obj_0899a114 *, int);
void FUN_0899a114(struct Obj_0899a114 *self)
{
    FUN_089995c4(self, 3);
    self->vt = DAT_08bc0208;
}
