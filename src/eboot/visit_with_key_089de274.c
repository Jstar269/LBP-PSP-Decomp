/* LBPMATCH module=EBOOT.BIN start=0x089de274 end=0x089de28c symbol=FUN_089de274 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Owner_089de274;
struct Ops_089de274 { void *unk_00[14]; void (*visit)(struct Owner_089de274 *, void (*)(), int); };
struct Owner_089de274 { const struct Ops_089de274 *vt; };
extern void FUN_089de238();

void FUN_089de274(struct Owner_089de274 *self, int key)
{
    self->vt->visit(self, FUN_089de238, key);
}
