/* LBPMATCH module=EBOOT.BIN start=0x08887c10 end=0x08887c4c symbol=FUN_08887c10 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Member_08887c10 { int unk_00; };
struct Obj_08887c10 { int unk_00; struct Member_08887c10 unk_04; };
extern void FUN_0888f6c8(struct Member_08887c10 *);
extern void FUN_0888f6d0(struct Member_08887c10 *);
void FUN_08887c10(struct Obj_08887c10 *self)
{
    struct Member_08887c10 *member = &self->unk_04;
    FUN_0888f6c8(member);
    self->unk_00 = 0;
    FUN_0888f6d0(member);
}
