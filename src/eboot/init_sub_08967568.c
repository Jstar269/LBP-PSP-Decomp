/* LBPMATCH module=EBOOT.BIN start=0x08967568 end=0x0896759c symbol=FUN_08967568 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Sub_08967568 { int unk_00; int unk_04; char unk_08; };
struct Obj_08967568 { char unk_00[80]; struct Sub_08967568 sub; };
extern void FUN_08967488(struct Obj_08967568 *);
void FUN_08967568(struct Obj_08967568 *self)
{
    struct Sub_08967568 *sub;
    FUN_08967488(self);
    sub = &self->sub;
    sub->unk_08 = 1;
    sub->unk_04 = 0;
}
