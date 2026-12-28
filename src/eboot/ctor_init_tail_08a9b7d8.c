/* LBPMATCH module=EBOOT.BIN start=0x08a9b7d8 end=0x08a9b810 symbol=FUN_08a9b7d8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Scratch_08a9b7d8 { int unk_00; };
struct Sub_08a9b7d8 { int unk_00; int unk_04; int unk_08; };
struct Obj_08a9b7d8 { char unk_00[8]; struct Sub_08a9b7d8 sub; };
extern void FUN_08a9b024(struct Obj_08a9b7d8 *, struct Scratch_08a9b7d8 *);
void FUN_08a9b7d8(struct Obj_08a9b7d8 *self)
{
    struct Scratch_08a9b7d8 scratch;
    struct Sub_08a9b7d8 *sub;
    FUN_08a9b024(self, &scratch);
    sub = &self->sub;
    self->sub.unk_00 = 0;
    sub->unk_04 = 0;
    sub->unk_08 = 0;
}
