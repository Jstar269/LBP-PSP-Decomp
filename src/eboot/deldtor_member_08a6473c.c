/* LBPMATCH module=EBOOT.BIN start=0x08a6473c end=0x08a6477c symbol=FUN_08a6473c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Member_08a6473c { char unk_00[24]; };
struct Obj_08a6473c { void *vt; char unk_004[588]; struct Member_08a6473c unk_250; };
extern char DAT_08bc7120[];
extern void FUN_08a9bff8(struct Member_08a6473c *);
extern void FUN_08a6ae78(struct Obj_08a6473c *);
extern void FUN_08a9e0cc(void *);
void FUN_08a6473c(struct Obj_08a6473c *self)
{
    self->vt = DAT_08bc7120;
    FUN_08a9bff8(&self->unk_250);
    FUN_08a6ae78(self);
    FUN_08a9e0cc(self);
}
