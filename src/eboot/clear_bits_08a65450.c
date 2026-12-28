/* LBPMATCH module=EBOOT.BIN start=0x08a65450 end=0x08a65460 symbol=FUN_08a65450 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08a65450 { char unk_00[688]; unsigned flags; };
void FUN_08a65450(struct Obj_08a65450 *self)
{
    self->flags &= ~6u;
}
