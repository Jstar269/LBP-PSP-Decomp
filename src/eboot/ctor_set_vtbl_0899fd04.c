/* LBPMATCH module=EBOOT.BIN start=0x0899fd04 end=0x0899fd48 symbol=FUN_0899fd04 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_0899fd04 { void *vt; char unk_04[44]; int unk_30; };
extern char DAT_08bc0588[];
extern void FUN_089e14c0(struct Obj_0899fd04 *, int, int);
void FUN_0899fd04(struct Obj_0899fd04 *self, int arg)
{
    FUN_089e14c0(self, arg, 2);
    self->vt = DAT_08bc0588;
    self->unk_30 = arg;
}
