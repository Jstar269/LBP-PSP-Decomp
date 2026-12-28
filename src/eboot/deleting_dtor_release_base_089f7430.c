/* LBPMATCH module=EBOOT.BIN start=0x089f7430 end=0x089f747c symbol=FUN_089f7430 lang=c99 */
/* Clone of src/eboot/deleting_dtor_release_base_08993b90.c (lbpclone.py tag c19): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp12c, Claude Sonnet 5.5); exact match verified; names and types await human review. */
struct Obj {
  void *vt;
  char pad[32];
  void *res;
};
extern void *DAT_08bc2ad8[];
extern void FUN_088050b8(void *p);
extern void FUN_0899e45c(void *p);
extern void FUN_08a9e0cc(void *p);
void FUN_089f7430(struct Obj *self)
{
  self->vt = DAT_08bc2ad8;
  if (self->res) FUN_088050b8(self->res);
  FUN_0899e45c(self);
  FUN_08a9e0cc(self);
}
