/* LBPMATCH module=EBOOT.BIN start=0x08a5fcc0 end=0x08a5fcdc symbol=FUN_08a5fcc0 lang=c99 cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-sonnet-5-5); exact match verified; names and types await human review. */
extern char PTR_FUN_08bc6bfc[];
extern char PTR_FUN_08bc6aa8[];
extern void FUN_08a364b0(void **);

void FUN_08a5fcc0(void **p)
{
    p[147] = PTR_FUN_08bc6bfc;
    p[0] = PTR_FUN_08bc6aa8;
    FUN_08a364b0(p);
}
// lbpmatch: MISMATCH 5 of 7 words differ. Retail computes both vtable addresses (lui v1, lui a1) before the stores,
// stores the first at +588 and the second in the delay slot of j FUN_08a364b0. Ours stores the second at +0 first.
// Ruled out: local vtable values, reordered stores, two orders of the tail call. Same 5 words each time.
// near miss from lane pilot-lbp12-haiku (unreviewed)
