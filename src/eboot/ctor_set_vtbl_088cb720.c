/* LBPMATCH module=EBOOT.BIN start=0x088cb720 end=0x088cb758 symbol=FUN_088cb720 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_088cb720 { void *vt; };
extern char DAT_08bb3f80[];
extern void FUN_088b2dd0(struct Obj_088cb720 *, int, int);
void FUN_088cb720(struct Obj_088cb720 *self)
{
    FUN_088b2dd0(self, 8, 6);
    self->vt = DAT_08bb3f80;
}
