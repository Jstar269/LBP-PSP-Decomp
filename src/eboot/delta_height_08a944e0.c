/* LBPMATCH module=EBOOT.BIN start=0x08a944e0 end=0x08a9451c symbol=FUN_08a944e0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08a09db4(void *);
struct Point_08a944e0 { char unk_00[28]; float y; };
struct Obj_08a944e0 { int unk_00; struct Point_08a944e0 *from; struct Point_08a944e0 *to; char unk_0c[168]; float height; };
void FUN_08a944e0(struct Obj_08a944e0 *self)
{
    FUN_08a09db4(self);
    self->height = self->to->y - self->from->y;
}
