/* LBPMATCH module=EBOOT.BIN start=0x08a4aff4 end=0x08a4b010 symbol=FUN_08a4aff4 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
struct Counted_08a4aff4 { int unk_00; int count; };

int FUN_08a4aff4(struct Counted_08a4aff4 *self)
{
    if (self->count > 0)
        --self->count;
    return self->count;
}
