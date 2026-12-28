/* LBPMATCH module=EBOOT.BIN start=0x089d831c end=0x089d8354 symbol=FUN_089d831c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_089d831c { void *vt; char unk_04[44]; int unk_30; int unk_34; };
extern char DAT_08bc17a0[];
extern void FUN_089e14c0(struct Obj_089d831c *);
void FUN_089d831c(struct Obj_089d831c *self)
{
    FUN_089e14c0(self);
    self->vt = DAT_08bc17a0;
    self->unk_30 = 0;
    self->unk_34 = 0;
}
