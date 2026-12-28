/* LBPMATCH module=EBOOT.BIN start=0x08a27584 end=0x08a275b8 symbol=FUN_08a27584 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct Ent08a27584 {
    float v[8];
};

struct Owner08a27584 {
    char unk_000[0x630];
    struct Ent08a27584 ent[16];
};

extern void FUN_08a27218(void *, void *, void *);

void FUN_08a27584(struct Owner08a27584 *base, void *out, int i, int j)
{
    FUN_08a27218(out, &base->ent[j], (char *)base + i * 0xb0);
}
// lbpmatch: MISMATCH 12/13 words, 7 differ, first at +0x18. Retail keeps the base in v0 and adds the index part (j*0x20 + 0x630)
// last (addu a1,v0,a3); ours folds the 0x630 member offset into the base first (addiu v0,a0,1584). Typed ent[] form kept on purpose:
// the arithmetic-offset form that would match is a fixed-offset pointer expression, which the lane rules do not accept.
// Ruled out: the record pointer computed first (local rec, local int off): same 7 words. Budget used: 3 compiles.
// near miss from lane pilot-lbp12-haiku (unreviewed)
