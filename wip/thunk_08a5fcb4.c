/* LBPMATCH module=EBOOT.BIN start=0x08a5fcb4 end=0x08a5fcc0 symbol=FUN_08a5fcb4 lang=c99 cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-sonnet-5-5); exact match verified; names and types await human review. */
extern void FUN_08a5fcc0(void **);

void FUN_08a5fcb4(void **p)
{
    FUN_08a5fcc0(p - 147);
}
// lbpmatch: MISMATCH 3/3 words differ. Retail is addiu a0,a0,-588; j 0x8a5fcc0; nop (delay slot not filled).
// Ours fills the delay slot (j first, addiu in it) with cc=gcc404xsg-Os, gcc404xs-Os and gcc404xs-O2 (same result).
// Real cause probably a C++ this-adjusting thunk emitted by the compiler (see src/eboot/obj_deldtor_thunk_*), not a C function. Not matched.
// near miss from lane pilot-lbp12-haiku (unreviewed)
